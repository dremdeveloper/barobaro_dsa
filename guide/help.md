# 예제가 실행되지 않거나 결과가 다를 때

컴파일한 뒤에 아무것도 나오지 않으면 먼저 실행 명령을 확인하세요. 오류 메시지가 보인다면 [첫 번째 오류](#오류-메시지-읽는-법)부터 읽어 봅니다.

## 아무것도 출력되지 않을 때

- `gcc`로 컴파일한 다음에는 만들어진 파일을 실행해야 합니다. `-o sum`으로 만들었다면 `./sum`, PowerShell에서는 `.\sum.exe`입니다.
- `struct_define`은 선언만 하므로 아무것도 출력하지 않습니다. 바로 옆 [struct_member.c](../examples/02장_자료구조를_위한_C언어_문법/c/struct_member.c)도 실행해 보세요.
- 11장 예제 세 개와 14장의 계단 오르기, 문법 예제 05번, 실전 문제를 직접 실행하면 입력을 기다립니다. [입력 파일 사용법](../examples/README.md#입력을-받는-예제)을 확인하세요. Python에서 `sys.stdin.read()`로 끝까지 읽을 때는 마지막 줄 다음에 Linux와 macOS에서는 Ctrl+D, Windows 콘솔에서는 Ctrl+Z 후 Enter로 입력을 마칩니다.

## 오류 메시지 읽는 법

첫 번째 오류부터 고쳐 보세요. 오타 하나를 고쳤더니 뒤에 딸려 나온 오류가 한꺼번에 사라지기도 합니다.

[첫 실습](start.md)에서 합계를 담는 변수 `sum`을 실수로 `surn`이라고 썼다고 해 봅시다. GCC로 컴파일하면 오류 메시지 앞에 `array_sum.c:10:9`가 보입니다.

![GCC가 array_sum.c의 10번째 줄, 9번째 칸에 있는 surn을 가리킵니다.](../assets/guide/error-location.svg)

`10`은 줄 번호, `9`는 그 줄에서 오류를 발견한 위치입니다. 그림에서 점으로 표시한 빈칸 여덟 개를 지나면 `surn`이 보입니다. 뒤에 나오는 `undeclared`는 이런 이름을 선언한 적이 없다는 뜻입니다. `surn`을 위에서 선언한 `sum`으로 고치고 다시 컴파일해 보세요.

해당 줄에 오타가 없다면 바로 윗줄에서 세미콜론이나 닫는 괄호가 빠졌는지도 살펴보세요. 오류가 난 줄을 찾기 어렵다면 [컴파일 오류에 관해 질문하는 예시](../prompts/syntax-tutor/02-read-error.md)를 참고하세요.

| 보이는 문구 | 먼저 확인할 것 |
|---|---|
| `command not found`, ‘명령으로 인식되지 않습니다’ | [설치 확인](start.md#2-실행할-언어-고르기)의 버전 명령을 실행하세요. Python이 있어도 C에는 GCC가 필요합니다. |
| `can't open file`, `No such file or directory` | `ls` 또는 PowerShell의 `Get-ChildItem`으로 현재 폴더를 봅니다. `run.py`는 저장소 첫 폴더에 있습니다. 본문 예제의 `.c` 파일은 각 장의 `c` 폴더에, 입력 파일은 그보다 한 단계 위에 있습니다. |
| `multiple definition of main` | 한 장의 모든 파일을 한꺼번에 컴파일하면 시작점이 여러 개 생깁니다. 원하는 예제 하나만 고르세요. [8장에서는 두 파일을 함께 컴파일합니다.](../examples/08장_우선순위_큐와_힙/README.md#c로-직접-컴파일하기) |
| `undefined reference to main` | [LeetCode 풀이](../leetcode/README.md)는 제출용 함수입니다. 08장 `max_heap.c`는 `max_heap_demo.c`와 함께 컴파일합니다. |
| `Stack underflow`, `Queue is empty` | [05장](../examples/05장_스택/results.md)과 [06장](../examples/06장_큐/results.md)은 마지막에 일부러 빈 곳에서 꺼냅니다. 그 앞의 숫자부터 비교하세요. |
| `Segmentation fault` | 배열 길이가 3이면 인덱스는 0, 1, 2입니다. 반복 조건, `NULL` 포인터 접근, 해제 후 접근, 재귀 깊이를 차례로 보세요. |
| `javac`를 찾지 못함 | 컴파일러가 포함된 [JDK](../syntax/java/README.md)가 필요합니다. 설치 후 새 터미널에서 `javac -version`으로 확인하세요. |

## 한글이 깨질 때

파일을 UTF-8로 저장하고 Windows 콘솔에서는 `chcp 65001`을 실행합니다. Java 파일은 `javac -encoding UTF-8 ArraySum.java`처럼 컴파일하세요. PowerShell에서 한글 입력 파일을 읽을 때는 `Get-Content -Encoding UTF8`을 쓰거나 `run.py`의 기본 입력을 이용하세요.

## 실행할 때마다 숫자가 달라지는 경우

메모리 주소, 포인터의 크기, 시간 측정값은 컴퓨터마다 다를 수 있습니다. [02장 출력](../examples/02장_자료구조를_위한_C언어_문법/results.md)과 [15장 크루스칼 출력](../examples/15장_그리디/results.md#kruskal)에는 어떤 차이가 괜찮은지 적었습니다.

## 질문을 남기실 때

[카카오톡 오픈채팅방](https://open.kakao.com/o/gX0WnTCf) 또는 [오류 제보](https://github.com/dremdeveloper/barobaro_dsa/issues)에 아래 내용을 적어 주세요. 오류에 나온 내 계정 이름이나 개인 폴더 경로는 지워 주세요.

```text
책의 장과 파일 이름
사용한 운영체제와 언어
실행한 명령과 입력
예상한 결과
실제 결과 또는 첫 오류 한 줄
```
