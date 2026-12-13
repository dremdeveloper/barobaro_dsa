# C++ 문법 예제

C에서 배열의 크기를 직접 늘리던 코드를 C++에서는 `vector`로 작성할 수 있습니다. 15번에서 원소를 추가할 때 배열의 크기와 용량이 어떻게 변하는지 확인해 보세요. [예제 목록](#파일-목록)의 번호는 [다른 언어](../README.md)와 같습니다.

## 실행 환경 준비

| 운영체제 | 준비 방법 | 확인 명령 |
|---|---|---|
| 윈도우 | Visual Studio를 설치할 때 "C++를 사용한 데스크톱 개발"을 고르거나, WSL(윈도우 안에서 리눅스를 실행하는 기능)을 설치한 뒤 리눅스 방법을 따릅니다 | Visual Studio는 "Developer Command Prompt"에서 `cl`, WSL은 `g++ --version` |
| macOS | 터미널에서 `xcode-select --install`을 실행해 명령줄 도구를 설치합니다. 이때 `g++` 명령은 clang++로 연결됩니다 | `g++ --version` |
| 리눅스 (우분투) | `sudo apt install build-essential` | `g++ --version` |

예제는 C++17로 컴파일합니다.

쓰는 C++17 기능은 조건문 안의 변수 선언(03번)과 `std::optional`(22번) 정도라서 Visual Studio 2019, gcc 8 이후면 충분합니다.

Visual Studio는 기본값이 C++14이므로 프로젝트 속성의 C/C++ > 언어 > C++ 언어 표준을 "ISO C++17 표준" 이상으로 바꿉니다.

## 실행 방법

```text
g++ -std=c++17 -Wall -Wextra -o 07_array 07_array.cpp
./07_array
```

배열의 범위를 벗어나거나 `vector`가 재할당된 뒤 예전 주소를 쓰는 오류를 찾으려면 다음 옵션을 붙여 컴파일하세요.

```text
g++ -std=c++17 -Wall -Wextra -g -fsanitize=address,undefined -o 07_array 07_array.cpp
./07_array
```

23번의 난수는 표준 라이브러리 구현마다 달라서 Visual Studio에서는 Output과 다른 숫자가 나올 수 있습니다.

Visual Studio에서 한글이 깨지면 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다.

## 파일 목록

| 예제 | 주요 내용 |
|---|---|
| [01 변수와 자료형](01_variable.cpp) | 기본 자료형, bool과 string, auto, 자료형의 범위, 실수 오차, static_cast |
| [02 연산자](02_operator.cpp) | 나눗셈과 나머지, 증감 연산자, 단락 평가, 가운데 위치 구하기, min과 max |
| [03 조건문](03_condition.cpp) | if와 else if, switch와 break, 삼항 연산자, 조건 안에서 변수 선언하기 |
| [04 반복문](04_loop.cpp) | for와 범위 기반 for, while, break와 continue, size_t로 거꾸로 돌 때의 함정, 반복 횟수 세기 |
| [05 입력과 출력](05_input_output.cpp) | cin과 cout, 빠른 입출력 설정, 숫자 다음에 getline, 출력 서식, endl과 '\n' |
| [06 함수 기초](06_function.cpp) | 정의와 반환값, 함수 원형, 오버로딩, 기본 인자, static 지역 변수 |
| [07 배열](07_array.cpp) | C 배열, std::array, at()으로 범위 검사, vector 중간에 끼워 넣는 비용 |
| [08 2차원 배열과 격자](08_array_2d.cpp) | vector<vector<int>>, 행마다 따로 잡히는 메모리, 상하좌우 이웃과 범위 검사 |
| [09 문자열](09_string.cpp) | std::string, 글자 바꾸기, substr과 find, 비교, 뒤집기, 숫자와 문자열 변환 |
| [10 문자와 아스키 코드](10_char_ascii.cpp) | char는 정수, 문자로 계산하기, 알파벳 빈도 세기, cctype, 카이사르 암호 |
| [11 포인터와 참조](11_pointer.cpp) | 포인터, 참조(&), nullptr, 포인터와 참조의 차이 |
| [12 함수와 인자 전달](12_argument_passing.cpp) | 값 전달, 포인터 전달, 참조 전달, const 참조, 포인터의 참조 |
| [13 구조체와 클래스](13_struct.cpp) | 생성자, 멤버 함수, struct와 class의 차이, 노드 구조체 |
| [14 동적 메모리 할당](14_dynamic_memory.cpp) | new와 delete, new[]와 delete[], 값 초기화, unique_ptr |
| [15 동적 배열](15_dynamic_array.cpp) | vector의 size와 capacity, 재할당, reserve, 재할당 후 포인터 무효화 |
| [16 재귀 호출](16_recursion.cpp) | 기저 조건, 호출 스택, 메모이제이션, 큰 자료를 참조로 넘기는 재귀 |
| [17 비교 함수와 정렬](17_compare_sort.cpp) | std::sort, 비교 함수, 람다, 엄격한 비교 규칙, stable_sort |
| [18 비트 연산](18_bit_operation.cpp) | &, \|, ^, ~, 시프트, bitset으로 2진수 보기, 비트 기술, 부분 집합 나열 |
| [19 상수와 열거형](19_constant_enum.cpp) | const와 constexpr, enum class, static_cast, 방향 회전 시뮬레이션 |
| [20 제네릭](20_generic.cpp) | 함수 템플릿, 클래스 템플릿으로 만든 스택, 자료형 검사는 컴파일할 때 |
| [21 반복자와 순회](21_iterator.cpp) | begin과 end, find가 돌려주는 end, 거꾸로 순회, 순회하며 지우기, vector와 list의 같은 순회 |
| [22 오류 처리와 assert](22_error_handling.cpp) | throw와 try-catch, 표준 예외 클래스, optional로 값이 없음을 알리기, assert |
| [23 시간 측정과 난수](23_time_random.cpp) | mt19937과 분포, 씨앗 값, chrono로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기 |
| [24 표준 라이브러리 자료구조](24_standard_library.cpp) | stack, queue, priority_queue, map과 unordered_map, set, lower_bound |

05번만 키보드 입력을 받습니다.

파일 맨 아래 Input의 세 줄을 입력하거나 `input.txt`로 저장한 뒤 `./05_input_output < input.txt`로 실행합니다.

## 자주 하는 실수

C에서 하던 실수에 더해, STL의 규칙을 몰라서 생기는 문제가 많습니다.

**`v[i]`는 범위를 검사하지 않음** ([07번](07_array.cpp))

C 배열과 마찬가지로 범위를 넘으면 동작이 정의되지 않습니다. 범위를 검사하려면 `v.at(i)`를 씁니다.

**`size_t`로 거꾸로 도는 반복문** ([04번](04_loop.cpp))

`for (size_t i = v.size() - 1; i >= 0; i--)`는 i가 0보다 작아질 수 없어서 끝나지 않고 배열 밖을 읽습니다.

**vector가 커지면 주소가 바뀜** ([15번](15_dynamic_array.cpp))

원소를 넣다가 공간이 모자라 재할당되면, 전에 받아 둔 포인터와 반복자는 쓸 수 없게 됩니다.

**순회하면서 `erase`** ([21번](21_iterator.cpp))

지운 위치의 반복자는 쓸 수 없습니다. `it = v.erase(it);`처럼 erase가 돌려주는 반복자로 이어 갑니다.

**`map[key]`로 읽기만 해도 원소가 생김** ([24번](24_standard_library.cpp))

없는 키를 `[]`로 읽으면 기본값으로 원소를 만들어 넣습니다. 있는지 확인만 하려면 `count`나 `find`를 씁니다.

**`priority_queue`의 기본은 최대 힙** ([24번](24_standard_library.cpp))

파이썬 heapq, 자바 PriorityQueue와 반대입니다. 최소 힙은 `priority_queue<int, vector<int>, greater<int>>`로 만듭니다.

**비교 함수에 `<=` 쓰기** ([17번](17_compare_sort.cpp))

`std::sort`의 비교 함수는 같은 두 값에 false를 돌려줘야 합니다. `<=`를 쓰면 정의되지 않은 동작이 되어 멈추거나 결과가 틀릴 수 있습니다.

**vector를 값으로 넘기기** ([12번](12_argument_passing.cpp), [16번](16_recursion.cpp))

`vector<int> v`로 받으면 호출할 때마다 전체가 복사됩니다. 읽기만 하면 `const vector<int> &v`로 받습니다. 재귀에서 차이가 큽니다.

**`endl`을 반복문 안에서 쓰기** ([05번](05_input_output.cpp))

줄을 바꿀 때마다 출력 버퍼를 비워서 느려집니다. 줄바꿈만 필요하면 `'\n'`을 씁니다.

**`new`와 `delete[]`의 짝** ([14번](14_dynamic_memory.cpp))

`new[]`로 만든 배열은 `delete[]`로 지워야 합니다. 짝을 맞추기 어렵다면 vector나 unique_ptr을 씁니다.

## 표준 라이브러리 대응표

| 주제 | 사용법과 예제 |
|---|---|
| 동적 배열 | `vector` (맨 뒤 넣기 O(1)(평균), 중간 넣기 O(n))<br>[15번](15_dynamic_array.cpp) |
| 스택 | `stack` (또는 vector의 push_back, pop_back) (O(1))<br>[24번](24_standard_library.cpp) |
| 큐, 덱 | `queue`, `deque` (양쪽 끝 넣기와 빼기 O(1))<br>[24번](24_standard_library.cpp) |
| 연결 리스트 | `list` (위치를 알면 넣기와 지우기 O(1))<br>[21번](21_iterator.cpp) |
| 우선순위 큐 (힙) | `priority_queue` (최대 힙) (넣기와 빼기 O(log n))<br>[24번](24_standard_library.cpp) |
| 해시 테이블 | `unordered_map`, `unordered_set` (평균 O(1))<br>[24번](24_standard_library.cpp) |
| 이진 탐색 트리 | `map`, `set` (보통 레드-블랙 트리로 구현) (O(log n), 키 순서대로 순회)<br>[24번](24_standard_library.cpp) |
| 정렬 | `sort`, `stable_sort` (O(n log n))<br>[17번](17_compare_sort.cpp) |
| 이진 탐색 | `lower_bound`, `upper_bound`, `binary_search` (O(log n))<br>[24번](24_standard_library.cpp) |

C 예제를 옮길 때는 [두 언어의 표현을 비교하는 질문](../../prompts/syntax-tutor/03-compare-language.md)에 C++을 지정하세요. [입력 형식에 맞춰 값을 읽는 예시](../../prompts/syntax-tutor/14-input-format.md)도 있습니다.
