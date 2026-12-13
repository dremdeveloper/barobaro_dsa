"""책 예제와 실전 문제를 한 번에 하나씩 실행합니다. Python 3.8 이상."""
import argparse
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent


def catalog():
    for source in sorted((ROOT / "examples").glob("*/*.c")):
        if source.stem != "max_heap_demo":
            yield source.stem, source, source.with_suffix(".in")
    for source in sorted((ROOT / "practice").glob("*/*.c")):
        chapter, number, _ = source.stem.split("_", 2)
        yield chapter + "-" + number[-2:], source, source.with_name(
            chapter + "_" + number + ".in"
        )


def commands(source, language, build):
    """컴파일 명령과 실행 명령을 따로 만듭니다. 원래 폴더에는 파일을 남기지 않습니다."""
    if language == "py":
        return [], [sys.executable, "-X", "utf8", str(source.with_suffix(".py"))]
    if language == "java":
        name = "".join(word.capitalize() for word in source.stem.split("_"))
        java = str(source.with_name(name + ".java"))
        return (
            ["javac", "-encoding", "UTF-8", "-d", build, java],
            ["java", "-Dfile.encoding=UTF-8", "-Dstdout.encoding=UTF-8", "-cp", build, name],
        )
    binary = str(Path(build) / "example.exe")
    if language == "cpp":
        compiler = ["g++", "-std=c++17"]
        files = [str(source.with_suffix(".cpp"))]
    else:
        compiler = ["gcc", "-std=c99"]
        files = [str(source)]
        if source.stem == "priority_queue":
            files.append(str(source.with_name("max_heap.c")))
        if source.stem == "max_heap":
            files.append(str(source.with_name("max_heap_demo.c")))
    return compiler + ["-Wall", "-Wextra", "-pedantic"] + files + ["-o", binary], [binary]


def run_example(name, source, sample, language, use_stdin):
    with tempfile.TemporaryDirectory() as build:
        compile_cmd, execute = commands(source, language, build)
        tools = {"c": ["gcc"], "cpp": ["g++"], "java": ["javac", "java"], "py": []}
        for tool in tools[language]:
            if not shutil.which(tool):
                sys.exit(f"{tool} 명령을 찾지 못했습니다. guide/start.md에서 설치 방법을 확인하세요.")
        if compile_cmd:
            subprocess.run(compile_cmd, check=True)

        data = None
        if not use_stdin and (sample.exists() or "-" in name or name in {
            "dijkstra", "bellman_ford", "floyd_warshall", "climb_stairs"
        }):
            data = sample.read_bytes()
            print(f"입력 파일  {sample.relative_to(ROOT)}", file=sys.stderr, flush=True)
        if name == "struct_define":
            print("구조체를 선언하는 예제입니다. 출력 없이 종료되면 성공입니다.", file=sys.stderr)
        # 직접 입력할 때는 안내 문구를 바로 볼 수 있게 터미널을 그대로 연결합니다.
        if use_stdin and (sample.exists() or "-" in name):
            print("입력할 차례입니다. 마지막 줄에서도 Enter를 누르세요.", file=sys.stderr)
            return subprocess.run(execute).returncode
        result = subprocess.run(execute, input=data, stdout=subprocess.PIPE)
        output = result.stdout.decode("utf-8", errors="replace").replace("\r\n", "\n")
        sys.stdout.write(output)
        sys.stdout.flush()
        if (result.returncode == 1 and name in {"array_stack", "linked_list_stack"}
                and output.rstrip().endswith("Error: Stack underflow")):
            print("마지막 pop은 빈 스택에서 꺼내는 실험입니다. 여기까지가 예제의 끝입니다.", file=sys.stderr)
            return 0
        return result.returncode


def main():
    parser = argparse.ArgumentParser(
        description="예: python3 run.py array_sum  /  python3 run.py 05-01",
        allow_abbrev=False,
    )
    parser.add_argument("name", nargs="?", help="장 번호, 예제 이름 또는 실전 문제 번호")
    parser.add_argument("--lang", choices=["c", "cpp", "java", "py"], default="c",
                        help="본문 예제의 언어 (기본값은 C)")
    parser.add_argument("--stdin", action="store_true", help="예제 파일 대신 직접 입력")
    args = parser.parse_args()
    name = args.name or ""
    if not name or re.fullmatch(r"0?[1-9]|1[0-5]", name):
        for key, source, _ in catalog():
            if source.parent.name.startswith(name.zfill(2)) or not name:
                print(f"{key:32} {source.relative_to(ROOT)}")
        return 0
    for key, source, sample in catalog():
        if key == name:
            if "-" in name and args.lang != "c":
                parser.error("실전 문제 풀이는 C로 제공합니다. --lang 옵션을 빼고 실행하세요.")
            return run_example(key, source, sample, args.lang, args.stdin)
    parser.error("목록에 없는 이름입니다. python3 run.py 05처럼 장 번호로 확인하세요.")


if __name__ == "__main__":
    try:
        sys.exit(main())
    except subprocess.CalledProcessError as error:
        sys.exit(error.returncode)
    except OSError as error:
        sys.exit(f"실행할 수 없습니다. {error}")
