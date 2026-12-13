# 문법 예제

4장 연결 리스트의 `Node *next`에서 별표가 낯설면 [11번 포인터](c/11_pointer.c)를, `Node`를 정의하는 부분이 어렵다면 [13번 구조체](c/13_struct.c)를 먼저 읽어 보세요.

네 언어의 예제 번호를 맞춰 두었습니다. 각 언어의 실행 방법과 코드 목록은 아래에서 찾을 수 있습니다.

| 언어 | 예제에서 비교할 내용 |
|---|---|
| [C](c/README.md) | 포인터로 노드 연결하기 |
| [C++](cpp/README.md) | 직접 만든 자료구조와 표준 라이브러리 비교하기 |
| [Java](java/README.md) | 객체의 참조와 C 포인터 비교하기 |
| [Python](python/README.md) | 리스트와 덱에서 맨 앞 원소를 꺼내는 비용 |

## 기초 문법

| C 예제 | 책에서 쓰이는 곳 |
|---|---|
| [01 변수와 자료형](c/01_variable.c) | 합계가 int 범위를 넘을 때, 실수 비교 |
| [02 연산자](c/02_operator.c) | 원형 큐의 나머지 연산, 이진 탐색의 가운데 위치 |
| [03 조건문](c/03_condition.c) | 스택이 가득 찼는지, 비었는지 검사 |
| [04 반복문](c/04_loop.c) | 선형 탐색, 반복 횟수로 시간 복잡도 세기 |
| [05 입력과 출력](c/05_input_output.c) | 코딩 테스트 입력 읽기, 결과 출력 형식 |
| [06 함수 기초](c/06_function.c) | push, pop처럼 연산을 함수로 나누기 |
| [07 배열](c/07_array.c) | 스택, 큐, 힙, 해시 테이블의 저장 공간 |
| [08 2차원 배열과 격자](c/08_array_2d.c) | 미로 찾기 지도, 인접 행렬, 동적 계획법 표 |
| [09 문자열](c/09_string.c) | 회문 검사, 문자열 비교와 정렬 |
| [10 문자와 아스키 코드](c/10_char_ascii.c) | 글자 빈도 세기, 문자를 인덱스로 바꾸기 |

<details>
<summary>C++, Java, Python 예제</summary>

| 주제 | C++ | Java | Python |
|---|---|---|---|
| 변수와 자료형 | [C++](cpp/01_variable.cpp) | [Java](java/Ex01Variable.java) | [Python](python/01_variable.py) |
| 연산자 | [C++](cpp/02_operator.cpp) | [Java](java/Ex02Operator.java) | [Python](python/02_operator.py) |
| 조건문 | [C++](cpp/03_condition.cpp) | [Java](java/Ex03Condition.java) | [Python](python/03_condition.py) |
| 반복문 | [C++](cpp/04_loop.cpp) | [Java](java/Ex04Loop.java) | [Python](python/04_loop.py) |
| 입력과 출력 | [C++](cpp/05_input_output.cpp) | [Java](java/Ex05InputOutput.java) | [Python](python/05_input_output.py) |
| 함수 기초 | [C++](cpp/06_function.cpp) | [Java](java/Ex06Function.java) | [Python](python/06_function.py) |
| 배열 | [C++](cpp/07_array.cpp) | [Java](java/Ex07Array.java) | [Python](python/07_array.py) |
| 2차원 배열과 격자 | [C++](cpp/08_array_2d.cpp) | [Java](java/Ex08Array2D.java) | [Python](python/08_array_2d.py) |
| 문자열 | [C++](cpp/09_string.cpp) | [Java](java/Ex09String.java) | [Python](python/09_string.py) |
| 문자와 아스키 코드 | [C++](cpp/10_char_ascii.cpp) | [Java](java/Ex10CharAscii.java) | [Python](python/10_char_ascii.py) |

</details>

## 자료구조를 만드는 문법

| C 예제 | 책에서 쓰이는 곳 |
|---|---|
| [11 포인터와 참조](c/11_pointer.c) | 연결 리스트와 트리에서 노드를 잇는 방법 |
| [12 함수와 인자 전달](c/12_argument_passing.c) | 노드를 넣고 빼는 함수, 정렬의 swap |
| [13 구조체와 클래스](c/13_struct.c) | 노드 정의 |
| [14 동적 메모리 할당](c/14_dynamic_memory.c) | 실행 중에 노드를 만들고 해제하기 |
| [15 동적 배열](c/15_dynamic_array.c) | 크기가 늘어나는 스택, 큐, 리스트 |
| [16 재귀 호출](c/16_recursion.c) | 트리 순회, 분할 정복, 깊이 우선 탐색 |
| [17 비교 함수와 정렬](c/17_compare_sort.c) | 정렬, 우선순위 큐의 순서 기준 |

<details>
<summary>C++, Java, Python 예제</summary>

| 주제 | C++ | Java | Python |
|---|---|---|---|
| 포인터와 참조 | [C++](cpp/11_pointer.cpp) | [Java](java/Ex11Pointer.java) | [Python](python/11_pointer.py) |
| 함수와 인자 전달 | [C++](cpp/12_argument_passing.cpp) | [Java](java/Ex12ArgumentPassing.java) | [Python](python/12_argument_passing.py) |
| 구조체와 클래스 | [C++](cpp/13_struct.cpp) | [Java](java/Ex13Struct.java) | [Python](python/13_struct.py) |
| 동적 메모리 할당 | [C++](cpp/14_dynamic_memory.cpp) | [Java](java/Ex14DynamicMemory.java) | [Python](python/14_dynamic_memory.py) |
| 동적 배열 | [C++](cpp/15_dynamic_array.cpp) | [Java](java/Ex15DynamicArray.java) | [Python](python/15_dynamic_array.py) |
| 재귀 호출 | [C++](cpp/16_recursion.cpp) | [Java](java/Ex16Recursion.java) | [Python](python/16_recursion.py) |
| 비교 함수와 정렬 | [C++](cpp/17_compare_sort.cpp) | [Java](java/Ex17CompareSort.java) | [Python](python/17_compare_sort.py) |

</details>

## 알고리즘에 쓰는 도구

| C 예제 | 책에서 쓰이는 곳 |
|---|---|
| [18 비트 연산](c/18_bit_operation.c) | 부분 집합 완전 탐색, 상태를 정수 하나에 담기 |
| [19 상수와 열거형](c/19_constant_enum.c) | 자료구조의 최대 크기, 시뮬레이션의 방향 |
| [20 제네릭](c/20_generic.c) | 어떤 자료형이든 담는 스택과 큐 |
| [21 반복자와 순회](c/21_iterator.c) | 자료구조의 모든 원소를 같은 방식으로 돌기, 순회하며 지우기 |
| [22 오류 처리와 assert](c/22_error_handling.c) | 빈 스택에서 꺼낼 때, 구현 중 가정 확인 |
| [23 시간 측정과 난수](c/23_time_random.c) | 시간 복잡도를 숫자로 확인, 무작위 입력으로 코드 검증 |
| [24 표준 라이브러리 자료구조](c/24_standard_library.c) | 코딩 테스트에서 바로 쓰는 스택, 큐, 힙, 해시 맵 |

<details>
<summary>C++, Java, Python 예제</summary>

| 주제 | C++ | Java | Python |
|---|---|---|---|
| 비트 연산 | [C++](cpp/18_bit_operation.cpp) | [Java](java/Ex18BitOperation.java) | [Python](python/18_bit_operation.py) |
| 상수와 열거형 | [C++](cpp/19_constant_enum.cpp) | [Java](java/Ex19ConstantEnum.java) | [Python](python/19_constant_enum.py) |
| 제네릭 | [C++](cpp/20_generic.cpp) | [Java](java/Ex20Generic.java) | [Python](python/20_generic.py) |
| 반복자와 순회 | [C++](cpp/21_iterator.cpp) | [Java](java/Ex21Iterator.java) | [Python](python/21_iterator.py) |
| 오류 처리와 assert | [C++](cpp/22_error_handling.cpp) | [Java](java/Ex22ErrorHandling.java) | [Python](python/22_error_handling.py) |
| 시간 측정과 난수 | [C++](cpp/23_time_random.cpp) | [Java](java/Ex23TimeRandom.java) | [Python](python/23_time_random.py) |
| 표준 라이브러리 자료구조 | [C++](cpp/24_standard_library.cpp) | [Java](java/Ex24StandardLibrary.java) | [Python](python/24_standard_library.py) |

</details>

## 실행 방법

문법 예제는 각 언어 폴더에서 직접 실행합니다. `run.py`는 본문 예제와 실전 문제에만 씁니다.

| 언어 | 명령 | 필요한 버전 |
|---|---|---|
| C | `gcc -Wall -Wextra -o 07_array 07_array.c` 다음 `./07_array` | C99 이상 |
| Python | `python3 07_array.py` | 파이썬 3.8 이상 |
| C++ | `g++ -std=c++17 -Wall -Wextra -o 07_array 07_array.cpp` 다음 `./07_array` | C++17 |
| Java | `java Ex07Array.java` | 자바 11 이상 (컴파일 없이 바로 실행) |

파일 맨 아래의 `Input`과 `Output` 주석에 입력과 예상 출력이 있습니다. 05번만 키보드로 입력을 받습니다. C에서는 `Input`의 세 줄을 `input.txt`에 저장하고 `./05_input_output < input.txt`로 실행해도 됩니다.

<details>
<summary>윈도우에서 한글이 깨질 때</summary>


- 명령 프롬프트나 PowerShell에서 출력이 깨지면 `chcp 65001`을 먼저 실행해 콘솔을 UTF-8로 바꾼 뒤 프로그램을 실행합니다.
- Visual Studio에서는 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다.

  없으면 UTF-8 소스를 CP949로 읽어 경고가 나거나 출력이 깨집니다.
- 자바 17 이하에서는 소스를 UTF-8로 읽지 않아 컴파일 오류가 날 수 있습니다.

  `javac -encoding UTF-8 Ex07Array.java`로 컴파일하고 `java Ex07Array`로 실행합니다.

  자바 18부터는 UTF-8이 기본입니다.

</details>

## 값을 바꿔 보는 연습

아래에서 한 가지를 골라 원래 코드와 비교해 보세요. 실습이 끝나면 바꾼 줄을 원래대로 되돌립니다.

<details>
<summary>C에서 배열의 마지막 칸 확인하기</summary>

[c/07_array.c](c/07_array.c)에서 첫 번째 `for` 문의 조건 `i < n`을 `i <= n`으로 바꾸고, `-fsanitize=address -g`를 붙여 컴파일합니다.

배열 밖을 읽으면 결과가 정의되지 않습니다. 주소 검사기를 켠 실행에서 `stack-buffer-overflow`가 보고되는지 확인합니다.

</details>

<details>
<summary>C에서 노드 세 개의 메모리 해제 확인하기</summary>

[c/14_dynamic_memory.c](c/14_dynamic_memory.c)에서 `main` 마지막의 `free_list(head);` 줄을 주석으로 바꾸고, 리눅스에서 `-fsanitize=address -g`를 붙여 컴파일합니다.

프로그램이 끝날 때 노드 3개가 해제되지 않았는지 누수 보고서를 확인합니다. 바이트 수는 환경에 따라 달라집니다.

</details>

<details>
<summary>재귀로 피보나치 수를 구할 때 호출 횟수 세기</summary>

[c/16_recursion.c](c/16_recursion.c)에서 `targets` 배열에 40을 추가하고, `fib_memo(30)`을 `fib_memo(40)`으로 바꿉니다.

실행하기 전에 fib(40)의 호출 횟수를 먼저 예측해 봅니다. 3억 번이 넘어서 실행이 눈에 띄게 느려지는데, fib_memo(40)은 79번이면 끝납니다.

</details>

<details>
<summary>Python에서 동적 배열이 커지는 횟수 비교하기</summary>

[python/15_dynamic_array.py](python/15_dynamic_array.py)에서 `[1000, 10000]`을 `[10000, 20000]`으로 바꿉니다.

n이 2배가 되면 1칸씩 늘리는 쪽의 옮긴 횟수는 약 4배가 되고, 2배씩 늘리는 쪽은 약 2배가 됩니다.

</details>

<details>
<summary>Java에서 같은 정수 객체를 가리키는 범위 확인하기</summary>

[java/Ex11Pointer.java](java/Ex11Pointer.java)에서 127과 128을 -128과 -129로 바꿉니다.

미리 만들어 둔 Integer의 범위가 음수 쪽에서는 어디까지인지 확인합니다.

</details>

<details>
<summary>Python에서 순회 도중 값을 지우면 생기는 일</summary>

[python/21_iterator.py](python/21_iterator.py)에서 `data`를 처음 만드는 줄을 `data = [2, 2, 2, 2]`로 바꿉니다.

순회하면서 remove로 짝수를 지우면 몇 개가 남는지 먼저 예측해 봅니다. 절반이 남는 이유를 인덱스로 확인해 보세요.

</details>

<details>
<summary>C++의 map에서 아직 없는 키를 읽으면 생기는 일</summary>

[cpp/24_standard_library.cpp](cpp/24_standard_library.cpp)에서 `scores.count("choi")`를 출력하는 줄을 `int unused = scores["choi"];` 아래로 옮깁니다.

count의 결과가 0에서 1로 바뀝니다. map에서 []로 읽기만 해도 원소가 생긴다는 것을 확인합니다.

</details>

## 언어별로 무엇이 다른가

<details>
<summary>정수의 크기</summary>

- **C** 이 예제 환경에서 `int`는 4바이트, `long`은 환경에 따라 다름
- **C++** C와 마찬가지로 환경에 따라 다름
- **Java** `int` 4바이트, `long` 8바이트로 고정
- **Python** 가용 메모리 내에서 자릿수가 늘어남

</details>

<details>
<summary>-7을 2로 나눈 몫과 나머지</summary>

- **C** -3, -1
- **C++** -3, -1
- **Java** -3, -1 (`Math.floorMod`로 1)
- **Python** -4, 1 (`//`, `%`)

</details>

<details>
<summary>아무것도 가리키지 않는 값</summary>

- **C** `NULL`
- **C++** `nullptr`
- **Java** `null`
- **Python** `None`

</details>

<details>
<summary>배열 길이</summary>

- **C** 따로 변수에 저장
- **C++** `v.size()`
- **Java** `a.length`
- **Python** `len(a)`

</details>

<details>
<summary>범위를 벗어난 인덱스</summary>

- **C** 정의되지 않은 동작
- **C++** `vector`의 `[]`로 범위를 벗어나면 정의되지 않은 동작, `at()`은 예외
- **Java** `ArrayIndexOutOfBoundsException`
- **Python** 범위 밖이면 `IndexError`, 음수 인덱스는 뒤에서부터 셈

</details>

<details>
<summary>문자열</summary>

- **C** `'\0'`으로 끝나는 문자 배열
- **C++** 바꿀 수 있는 `string`
- **Java** 바꿀 수 없는 `String`, 만들 때는 `StringBuilder`
- **Python** 바꿀 수 없는 `str`

</details>

<details>
<summary>노드 정의</summary>

- **C** 구조체와 포인터
- **C++** 구조체와 포인터
- **Java** 클래스
- **Python** 클래스

</details>

<details>
<summary>메모리 해제</summary>

- **C** `free`
- **C++** `new`에는 `delete`, `new[]`에는 `delete[]`를 사용
- **Java** 자동 (가비지 컬렉터)
- **Python** 자동 (CPython은 참조 횟수와 가비지 컬렉터를 함께 사용)

</details>

<details>
<summary>크기가 늘어나는 배열</summary>

- **C** `realloc`으로 직접 구현
- **C++** `vector`
- **Java** `ArrayList`
- **Python** `list`

</details>

<details>
<summary>큐</summary>

- **C** 직접 구현
- **C++** `std::queue`, `std::deque`
- **Java** `ArrayDeque`
- **Python** `collections.deque`

</details>

<details>
<summary>우선순위 큐의 기본</summary>

- **C** 직접 구현
- **C++** 최대 힙 (`priority_queue`)
- **Java** 최소 힙 (`PriorityQueue`)
- **Python** 최소 힙 (`heapq`)

</details>

<details>
<summary>해시 맵</summary>

- **C** 직접 구현
- **C++** `unordered_map`
- **Java** `HashMap`
- **Python** `dict`

</details>

<details>
<summary>인자 전달</summary>

- **C** 값을 복사해서 전달, 주소를 넘기면 원본 수정 가능
- **C++** 값, 포인터, 참조 중 선택
- **Java** 값을 복사해서 전달, 참조형은 참조를 복사해서 전달
- **Python** 객체를 가리키는 참조를 복사해서 전달

</details>

<details>
<summary>정렬 비교 함수</summary>

- **C** `qsort`, 음수, 0, 양수 반환
- **C++** `std::sort`, `bool` 반환
- **Java** `Comparator`, 음수, 0, 양수 반환
- **Python** `key` 함수

</details>

<details>
<summary>실패를 알리는 방법</summary>

- **C** 반환값
- **C++** 예외 또는 `optional`
- **Java** 예외 또는 `null`
- **Python** 예외

</details>

예제 한 줄이 잘 읽히지 않을 때는 [C 문법을 질문하는 예시](../prompts/syntax-tutor/01-explain-line.md)를 참고하세요. 실행 중 나타나는 메시지는 [오류 도움말](../guide/help.md)에 정리했습니다.
