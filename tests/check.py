"""README의 링크, 출력과 실제 실행 결과를 비교합니다."""
import argparse
import difflib
import os
import re
import subprocess
import sys
from pathlib import Path
from urllib.parse import unquote, urlsplit

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from run import catalog


def check_links():
    links = 0
    errors = []
    for doc in ROOT.rglob("*.md"):
        text = doc.read_text(encoding="utf-8")
        text = re.sub(r"```.*?```", "", text, flags=re.S)
        for address in re.findall(r"\[[^]]*\]\(([^)\s]+)\)", text):
            url = urlsplit(address)
            if url.scheme or url.netloc:
                continue
            links += 1
            dest = doc.parent / unquote(url.path) if url.path else doc
            if dest.is_dir():
                dest = dest / "README.md"
            valid = dest.is_file()
            if valid and url.fragment and dest.suffix == ".md":
                headings = re.findall(r"^#+ (.+)$", dest.read_text(encoding="utf-8"), re.M)
                anchors = [re.sub(r"[^\w -]", "", h.lower()).replace(" ", "-") for h in headings]
                valid = unquote(url.fragment) in anchors
            if not valid:
                errors.append(f"{doc.relative_to(ROOT)} → {address}")
    if errors:
        sys.exit("\n".join(errors))
    print(f"내부 링크 {links}개 확인", flush=True)


def blocks(doc):
    return re.findall(r"```text\n(.*?)```", doc, flags=re.S)


def check_catalog(lang):
    """실행 목록에서 장 전체가 빠져도 검사에 통과하는 일을 막습니다."""
    folder = "python" if lang == "py" else lang
    chapters = sorted((ROOT / "examples").glob("*장_*"))
    if [p.name[:2] for p in chapters] != [f"{n:02}" for n in range(1, 16)]:
        sys.exit("examples에서 1장부터 15장까지의 폴더를 확인하세요.")
    for chapter in chapters:
        number = chapter.name[:2]
        page = (chapter / "results.md").read_text(encoding="utf-8")
        names = set(re.findall(r"^## (\w+)$", page, re.M))
        practice = ROOT / "practice" / chapter.name
        if lang == "c":
            names.update(number + "-" + p.stem[-2:] for p in practice.glob("*.in"))

        output = subprocess.check_output(
            [sys.executable, str(ROOT / "run.py"), number, "--lang", lang],
            encoding="utf-8", env=dict(os.environ, PYTHONUTF8="1"),
        )
        paths = dict(line.split(maxsplit=1) for line in output.splitlines())
        if not names or names != paths.keys():
            sys.exit(f"{number}장 ({lang}) 실행 목록과 문서가 다릅니다. {names ^ paths.keys()}")
        for name, path in paths.items():
            source = ROOT / path
            parent = practice if "-" in name else chapter / folder
            if source.parent != parent or not source.is_file():
                sys.exit(f"{name} ({lang}) 파일 경로를 확인하세요. {path}")


def expected(name, folder):
    page = (folder / "results.md").read_text(encoding="utf-8")
    section = page.split(f"## {name}\n", 1)[1].split("\n## ", 1)[0]
    return "" if name == "struct_define" else blocks(section)[0]


def normalize(name, text):
    lines = [line.rstrip() for line in text.rstrip().splitlines()]
    if name == "malloc_free":
        # 메모리 주소와 주소를 표시할 수 없다는 언어별 안내만 제외합니다.
        lines = [re.sub(r"((?:Stack|Heap)\) : ).+", r"\1<주소>", line) for line in lines]
    if name == "kruskal":
        # 같은 가중치 안에서만 순서가 달라질 수 있습니다.
        edges = lines[1:-1]
        weights = [int(line.split()[-1]) for line in edges]
        if weights == sorted(weights):
            lines[1:-1] = sorted(edges)
    return lines


def check_run(name, lang, want, data=None):
    cmd = [sys.executable, str(ROOT / "run.py"), name, "--lang", lang]
    if data is not None:
        cmd.append("--stdin")
    result = subprocess.run(cmd, input=data or "", capture_output=True, timeout=30,
                            encoding="utf-8", env=dict(os.environ, PYTHONUTF8="1"))
    if result.returncode:
        sys.exit(f"{name} ({lang})\n{result.stderr}")
    if name == "array_vs_pointer":
        if lang in ("java", "py"):
            want = "12\n" + ("true" if lang == "java" else "True")
        elif result.stdout.splitlines() == ["12", "4"]:
            want = "12\n4"
    diff = list(difflib.unified_diff(normalize(name, want), normalize(name, result.stdout),
                                     "문서", "실제 출력", lineterm=""))
    if diff:
        sys.exit(f"{name} ({lang})\n" + "\n".join(diff))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lang", choices=("all", "c", "cpp", "java", "py"), default="c")
    parser.add_argument("--links", action="store_true", help="내부 링크만 확인합니다.")
    args = parser.parse_args()
    check_links()
    if args.links:
        return
    languages = ["c", "cpp", "java", "py"] if args.lang == "all" else [args.lang]
    for lang in languages:
        check_catalog(lang)
        count = 0
        for name, source, sample in catalog():
            if "-" not in name:
                check_run(name, lang, expected(name, sample.parent))
                count += 1
            elif lang == "c":
                doc = next(source.parent.glob(sample.stem + "_*.md"))
                given, want, extra, answer = blocks(doc.read_text(encoding="utf-8"))
                if sample.read_text(encoding="utf-8") != given:
                    sys.exit(f"{sample} 입력 파일과 해설이 다릅니다.")
                check_run(name, lang, want)
                check_run(name, lang, answer, extra)
                count += 2
        print(f"{lang} 실행 {count}건 통과", flush=True)


if __name__ == "__main__":
    main()
