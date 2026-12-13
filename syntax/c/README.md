# C 문법 예제

배열과 포인터를 처음 배우신다면 07번 배열을 실행한 뒤 11번 포인터에서 같은 배열의 원소를 어떻게 읽는지 비교해 보세요. [예제 목록](#파일-목록)의 번호는 [다른 언어](../README.md)와 같습니다.

## 실행 환경 준비

| 운영체제 | 준비 방법 | 확인 명령 |
|---|---|---|
| 윈도우 | Visual Studio를 설치할 때 "C++를 사용한 데스크톱 개발"을 고르거나, WSL(윈도우 안에서 리눅스를 실행하는 기능)을 설치한 뒤 리눅스 방법을 따릅니다 | Visual Studio는 "Developer Command Prompt"에서 `cl`, WSL은 `gcc --version` |
| macOS | 터미널에서 `xcode-select --install`을 실행해 명령줄 도구를 설치합니다. 이때 `gcc` 명령은 clang으로 연결됩니다 | `gcc --version` |
| 리눅스 (우분투) | `sudo apt install build-essential` | `gcc --version` |

메모리 오류 검사 도구(AddressSanitizer)는 리눅스, WSL, macOS에서 쓰기 편합니다.

윈도우의 MinGW gcc는 지원하지 않고, Visual Studio에서는 `/fsanitize=address` 옵션으로 켭니다.

## 실행 방법

```text
gcc -Wall -Wextra -o 07_array 07_array.c
./07_array
```

`-Wall -Wextra`는 실수일 가능성이 높은 코드에 경고를 띄웁니다.

배열의 범위를 벗어나거나 이미 해제한 메모리를 읽는 오류를 찾으려면 아래 옵션을 붙여 컴파일하세요. 실행 중 오류를 발견하면 어느 줄에서 발생했는지 알려 줍니다.

```text
gcc -Wall -Wextra -g -fsanitize=address,undefined -o 07_array 07_array.c
./07_array
```

### Visual Studio에서 실행할 때

- SDL 검사가 켜진 프로젝트에서는 scanf를 쓰는 코드가 C4996 오류로 빌드되지 않을 수 있습니다.

  05번 파일은 맨 위에 `#define _CRT_SECURE_NO_WARNINGS`를 넣어 두어 그대로 빌드됩니다.
- 한글이 깨지면 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다.

## 파일 목록

| 예제 | 주요 내용 |
|---|---|
| [01 변수와 자료형](01_variable.c) | 정수, 실수, 문자, 참거짓, 자료형의 크기와 범위, 형변환 |
| [02 연산자](02_operator.c) | 나눗셈과 나머지, 증감 연산자, 단락 평가, 가운데 위치 구하기, 우선순위 |
| [03 조건문](03_condition.c) | if와 else if, switch와 break, 삼항 연산자, 0이 아닌 값은 참 |
| [04 반복문](04_loop.c) | for, while, do-while, break와 continue, 반복 횟수로 시간 복잡도 세기 |
| [05 입력과 출력](05_input_output.c) | scanf와 반환값, 숫자 다음에 한 줄 읽기, printf 서식 |
| [06 함수 기초](06_function.c) | 정의와 반환값, 함수 원형, 지역 변수와 전역 변수, 변수가 보이는 범위, static 지역 변수 |
| [07 배열](07_array.c) | 선언과 초기화, 순회, 함수에 넘기기, 중간에 끼워 넣는 비용 |
| [08 2차원 배열과 격자](08_array_2d.c) | 선언과 초기화, 행 우선 저장, 함수에 넘기기, 상하좌우 이웃과 범위 검사 |
| [09 문자열](09_string.c) | 널 문자로 끝나는 문자 배열, strlen과 sizeof, 복사와 비교, 이어 붙이기, 투 포인터로 뒤집기 |
| [10 문자와 아스키 코드](10_char_ascii.c) | 문자는 정수, 문자로 계산하기, 알파벳 빈도 세기, ctype.h, 카이사르 암호 |
| [11 포인터와 참조](11_pointer.c) | 주소, 역참조, 포인터와 배열, NULL, 이중 포인터 |
| [12 함수와 인자 전달](12_argument_passing.c) | 값 전달, 주소 전달, 배열 전달, 포인터 자체 바꾸기 |
| [13 구조체와 클래스](13_struct.c) | 구조체 정의, typedef, 멤버 접근, 자기 참조 구조체 |
| [14 동적 메모리 할당](14_dynamic_memory.c) | malloc, calloc, free, 노드 만들고 해제하기 |
| [15 동적 배열](15_dynamic_array.c) | realloc으로 크기 늘리기, 1칸씩 늘릴 때와 2배씩 늘릴 때의 비용 |
| [16 재귀 호출](16_recursion.c) | 기저 조건, 호출 스택, 같은 계산을 반복하는 재귀와 메모이제이션 |
| [17 비교 함수와 정렬](17_compare_sort.c) | 함수 포인터, qsort, 비교 함수 작성 규칙 |
| [18 비트 연산](18_bit_operation.c) | &, \|, ^, ~, 시프트, 짝홀과 2의 거듭제곱 판별, 특정 비트 다루기, 부분 집합 나열 |
| [19 상수와 열거형](19_constant_enum.c) | #define과 const, 매크로의 괄호 함정, enum으로 방향 다루기, 방향 회전 시뮬레이션 |
| [20 제네릭](20_generic.c) | void 포인터와 원소 크기, 비교 함수로 최댓값 찾기, 자료형 검사가 사라지는 위험 |
| [21 반복자와 순회](21_iterator.c) | 인덱스와 포인터로 순회, 끝 바로 다음 위치, 연결 리스트 순회, 순회하며 지우기 |
| [22 오류 처리와 assert](22_error_handling.c) | 반환값으로 실패 알리기, 결과는 포인터로 돌려받기, assert로 가정 확인하기 |
| [23 시간 측정과 난수](23_time_random.c) | srand와 rand, 씨앗 값, clock으로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기 |
| [24 표준 라이브러리 자료구조](24_standard_library.c) | C에는 없는 것, qsort와 bsearch, 배열로 바로 쓰는 스택과 큐 |

05번만 키보드 입력을 받습니다.

파일 맨 아래 Input의 세 줄을 입력하거나 `input.txt`로 저장한 뒤 `./05_input_output < input.txt`로 실행합니다.

## 자주 하는 실수

다른 언어에서는 언어가 대신 해 주던 일을 C에서는 직접 해야 해서 생기는 문제가 대부분입니다.

**배열 범위 검사가 없음** ([07번](07_array.c))

`arr[n]`처럼 범위를 넘어 읽고 써도 오류 없이 실행되고, 다른 변수의 값이 바뀌거나 한참 뒤에 멈춥니다.

**문자열 끝의 `'\0'`** ([09번](09_string.c))

`char s[5]`에는 글자를 4개까지만 담을 수 있습니다. `'\0'` 자리를 빼먹으면 strlen과 printf가 문자열 끝을 지나쳐 읽습니다.

**함수 인자는 값으로 복사됨** ([12번](12_argument_passing.c))

함수 안에서 매개변수를 바꿔도 호출한 쪽은 그대로입니다. 연결 리스트의 head를 함수 안에서 바꾸려면 `Node **`를 넘겨야 합니다.

**malloc과 free의 짝** ([14번](14_dynamic_memory.c))

free하지 않은 노드는 프로그램이 끝날 때까지 남고(메모리 누수), free한 노드를 다시 읽으면 정의되지 않은 동작입니다.

**realloc 실패** ([15번](15_dynamic_array.c))

실패하면 NULL을 돌려주고 원래 공간은 그대로 남습니다. `p = realloc(p, ...)`로 받으면 실패할 때 원래 주소를 잃습니다.

**`long`의 크기** ([01번](01_variable.c), [15번](15_dynamic_array.c))

윈도우에서는 4바이트, 64비트 리눅스와 macOS에서는 8바이트입니다. 큰 값은 운영체제와 상관없이 8바이트인 `long long`에 담습니다.

**qsort 비교 함수의 뺄셈** ([17번](17_compare_sort.c))

`return a - b;`는 값이 크면 오버플로가 나서 순서가 틀립니다.

**매크로의 괄호** ([19번](19_constant_enum.c))

`#define SQUARE(x) x * x`에 `1 + 2`를 넣으면 `1 + 2 * 1 + 2`로 펼쳐집니다.

**void 포인터** ([20번](20_generic.c))

어떤 자료형이든 담을 수 있는 대신, 컴파일러가 자료형을 검사해 주지 않습니다.

## 표준 라이브러리 대응표

C 표준 라이브러리에는 스택, 큐, 해시 테이블이 없습니다. 그래서 책에서 직접 구현하며 원리를 배우고, 코딩 테스트를 C로 볼 때도 직접 짜야 합니다.

바로 쓸 수 있는 것은 아래 정도입니다.

| 주제 | 사용법과 예제 |
|---|---|
| 정렬 | `qsort` (stdlib.h)<br>[17번](17_compare_sort.c), [24번](24_standard_library.c) |
| 정렬된 배열에서 찾기 | `bsearch` (stdlib.h)<br>[24번](24_standard_library.c) |
| 스택과 큐 | 배열과 top, front, rear 변수로 직접 구현<br>[24번](24_standard_library.c) |
| 크기가 늘어나는 배열 | `realloc`으로 직접 구현<br>[15번](15_dynamic_array.c) |
| 연결 리스트, 트리 | 구조체와 malloc으로 직접 구현<br>[13번](13_struct.c), [14번](14_dynamic_memory.c) |
| 메모리 채우기와 복사 | `memset`, `memcpy` (string.h). memset은 바이트 단위로 채웁니다<br>[표준 함수 사용법](../../prompts/syntax-tutor/15-library-function.md) |

## C 코드에 관해 질문하는 법

[코드 한 줄의 의미](../../prompts/syntax-tutor/01-explain-line.md)를 묻거나 [복잡한 선언](../../prompts/syntax-tutor/06-read-declaration.md)을 풀어 읽는 예시입니다. `Segmentation fault`가 났다면 [오류가 발생한 줄](../../prompts/syntax-tutor/05-runtime-crash.md)을 찾고 [메모리 그림](../../prompts/ds-simulator/02-memory-trace.md)에서 포인터가 가리키는 곳을 확인하세요.
