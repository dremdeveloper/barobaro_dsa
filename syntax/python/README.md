# Python 문법 예제

리스트 맨 앞의 원소를 꺼내는 `pop(0)`은 뒤의 원소를 모두 옮깁니다. 같은 일을 큐에서 반복한다면 24번의 `deque`와 비교해 보세요. [예제 목록](#파일-목록)의 번호는 [다른 언어](../README.md)와 같습니다.

## 실행 환경 준비

| 운영체제 | 준비 방법 | 확인 명령 |
|---|---|---|
| 윈도우 | [python.org](https://www.python.org/downloads/)에서 설치 파일을 받아 실행하고, 첫 화면에서 "Add python.exe to PATH"를 체크합니다 | `python --version` |
| macOS | python.org의 설치 파일을 쓰거나 Homebrew로 `brew install python`을 실행합니다 | `python3 --version` |
| 리눅스 (우분투) | 대부분 설치되어 있습니다. 없다면 `sudo apt install python3` | `python3 --version` |

파이썬 3.8 이상이면 모든 예제가 실행됩니다.

macOS와 리눅스에서는 `python` 대신 `python3`으로 실행해야 하는 경우가 많습니다.

## 실행 방법

```text
python 07_array.py
```

23번은 시간을 재기 때문에 실행할 때마다 숫자가 조금씩 다릅니다.

## 파일 목록

| 예제 | 주요 내용 |
|---|---|
| [01 변수와 자료형](01_variable.py) | 정수, 실수, 문자열, 참거짓, None, 크기 제한이 없는 정수, 형변환 |
| [02 연산자](02_operator.py) | /와 //, 나머지의 부호, 거듭제곱, 단락 평가, 연쇄 비교, 가운데 위치 구하기 |
| [03 조건문](03_condition.py) | if와 elif, 빈 자료구조는 거짓, 조건식, in으로 포함 여부 확인 |
| [04 반복문](04_loop.py) | range, enumerate와 zip, while, break와 continue, for-else, 반복 횟수 세기 |
| [05 입력과 출력](05_input_output.py) | input과 sys.stdin.readline, split과 map, print의 sep와 end, f-string 서식 |
| [06 함수 기초](06_function.py) | 정의와 반환값, 여러 값 돌려주기, 기본값 매개변수의 함정, global과 nonlocal |
| [07 배열](07_array.py) | 리스트로 배열 다루기, 순회, 범위 검사, 중간에 끼워 넣는 비용 |
| [08 2차원 배열과 격자](08_array_2d.py) | 2차원 리스트 만들기, `[[0] * m] * n`의 함정, 상하좌우 이웃과 범위 검사, 전치 |
| [09 문자열](09_string.py) | 바꿀 수 없는 문자열, 슬라이싱, 찾기, split과 join, 문자열을 이어 붙이는 비용, 비교 |
| [10 문자와 아스키 코드](10_char_ascii.py) | ord와 chr, 문자로 계산하기, 알파벳 빈도 세기, Counter, 카이사르 암호 |
| [11 포인터와 참조](11_pointer.py) | 변수는 객체를 가리키는 이름, is와 ==, 별칭, None |
| [12 함수와 인자 전달](12_argument_passing.py) | 객체를 가리키는 참조가 복사되어 넘어가는 방식 |
| [13 구조체와 클래스](13_struct.py) | 클래스로 값 묶기, 노드 클래스, 대입과 복사의 차이 |
| [14 동적 메모리 할당](14_dynamic_memory.py) | 객체 생성, 참조 횟수, 가비지 컬렉션 |
| [15 동적 배열](15_dynamic_array.py) | 리스트가 크기를 늘리는 원리, 앞쪽 삭제 비용, deque |
| [16 재귀 호출](16_recursion.py) | 기저 조건, 호출 스택, 메모이제이션, 재귀 깊이 제한 |
| [17 비교 함수와 정렬](17_compare_sort.py) | 함수도 값, key 함수, 여러 기준으로 정렬, cmp_to_key |
| [18 비트 연산](18_bit_operation.py) | &, \|, ^, ~, 시프트, 음수와 ~, 짝홀과 2의 거듭제곱 판별, 부분 집합 나열 |
| [19 상수와 열거형](19_constant_enum.py) | 대문자 이름 관례, 튜플로 고정된 값, IntEnum으로 방향 다루기, 방향 회전 시뮬레이션 |
| [20 제네릭](20_generic.py) | 덕 타이핑, 어떤 자료형이든 담는 스택, 타입 힌트와 TypeVar, 타입 힌트는 검사하지 않는다는 점 |
| [21 반복자와 순회](21_iterator.py) | iter와 next, for 문이 하는 일, 제너레이터로 연결 리스트 순회, 한 번만 쓰는 이터레이터, 순회 중 삭제 |
| [22 오류 처리와 assert](22_error_handling.py) | raise와 try, 직접 만든 예외, else와 finally, KeyError와 get, assert |
| [23 시간 측정과 난수](23_time_random.py) | random.seed, randint와 shuffle과 sample, perf_counter로 시간 재기, 무작위 비교 테스트 |
| [24 표준 라이브러리 자료구조](24_standard_library.py) | list 스택, deque 큐, heapq 우선순위 큐, dict와 defaultdict, Counter, set, bisect |

05번만 키보드 입력을 받습니다.

파일 맨 아래 Input의 세 줄을 입력하거나 `input.txt`로 저장한 뒤 `python 05_input_output.py < input.txt`로 실행합니다.

## 자주 하는 실수

짧게 적히는 코드가 늘 빠르지는 않습니다.

아래는 대부분 실행은 잘 되는데 입력이 커지면 느려지거나 결과가 조용히 틀리는 경우입니다.

**`list.pop(0)`으로 큐 만들기** ([15번](15_dynamic_array.py), [24번](24_standard_library.py))

맨 앞을 꺼낼 때마다 뒤의 원소를 모두 한 칸씩 당겨서 O(n)입니다. 큐는 `collections.deque`의 `popleft`(O(1))로 만듭니다.

**`[[0] * m] * n`으로 2차원 리스트 만들기** ([08번](08_array_2d.py))

n개의 행이 모두 같은 리스트 하나를 가리켜서, 한 칸을 바꾸면 같은 열의 모든 칸이 바뀝니다. `[[0] * m for _ in range(n)]`으로 만듭니다.

**기본값 매개변수를 `[]`로 두기** ([06번](06_function.py))

기본값 리스트는 함수를 정의할 때 한 번만 만들어져서, 호출할 때마다 같은 리스트에 쌓입니다.

**재귀 깊이 제한** ([16번](16_recursion.py))

호출 깊이가 기본 1000을 넘으면 RecursionError가 납니다. 깊이 우선 탐색에서 자주 만납니다.

**문자열을 `+=`로 이어 붙이기** ([09번](09_string.py))

문자열을 바꿀 수 없어서 붙일 때마다 새 문자열을 만듭니다. 조각을 리스트에 모아 `join`으로 한 번에 붙입니다.

**음수의 `//`와 `%`** ([02번](02_operator.py))

`-7 // 2`는 -4, `-7 % 2`는 1입니다. C, C++, 자바(-3과 -1)와 결과가 다릅니다.

**`heapq`는 최소 힙만 제공** ([24번](24_standard_library.py))

최대 힙이 필요하면 값에 `-`를 붙여 넣고 꺼낼 때 다시 붙입니다.

**순회하면서 같은 리스트에서 `remove`** ([21번](21_iterator.py))

지울 때마다 뒤의 원소가 앞으로 당겨져서 바로 다음 원소를 건너뜁니다.

**`input()`으로 많은 줄 읽기** ([05번](05_input_output.py))

입력이 수십만 줄이면 느립니다. `sys.stdin.readline`을 쓰고, 끝의 줄바꿈은 `strip`이나 `split`으로 없앱니다.

**`is`와 `==`** ([11번](11_pointer.py))

`is`는 같은 객체인지, `==`는 값이 같은지를 봅니다. `is`는 `node is None`처럼 None을 확인할 때 씁니다.

## 표준 라이브러리 대응표

| 주제 | 사용법과 예제 |
|---|---|
| 동적 배열 | `list` (맨 뒤 넣기와 빼기 O(1)(평균), 맨 앞 넣기와 빼기 O(n))<br>[15번](15_dynamic_array.py) |
| 스택 | `list`의 `append`와 `pop()` (O(1))<br>[24번](24_standard_library.py) |
| 큐, 덱 | `collections.deque` (양쪽 끝 넣기와 빼기 O(1))<br>[15번](15_dynamic_array.py), [24번](24_standard_library.py) |
| 우선순위 큐 (힙) | `heapq` (최소 힙) (넣기와 빼기 O(log n))<br>[24번](24_standard_library.py) |
| 해시 테이블 | `dict`, `set` (평균 O(1))<br>[24번](24_standard_library.py) |
| 개수 세기 | `collections.Counter` (원소 n개를 세는 데 O(n))<br>[10번](10_char_ascii.py), [24번](24_standard_library.py) |
| 정렬 | `sorted`, `list.sort` (O(n log n), 안정 정렬)<br>[17번](17_compare_sort.py) |
| 이진 탐색 | `bisect` (O(log n))<br>[24번](24_standard_library.py) |
| 연결 리스트, 트리 | 클래스로 직접 구현 (구현에 따라 다름)<br>[13번](13_struct.py) |
| 이진 탐색 트리처럼 정렬 상태를 유지하는 맵 | 표준 라이브러리에 없습니다. 정렬된 리스트와 `bisect`로 대신하는 경우가 많습니다 (찾기 O(log n), 넣기 O(n))<br>[24번](24_standard_library.py) |

[같은 코드를 C와 Python으로 비교하는 질문](../../prompts/syntax-tutor/03-compare-language.md)과 [번역한 코드의 동작을 확인하는 질문](../../prompts/syntax-tutor/16-own-ai-code.md)도 참고하세요.
