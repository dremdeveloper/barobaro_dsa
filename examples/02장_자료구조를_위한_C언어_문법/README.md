[전체 목차](../../README.md) / [예제](../README.md) / 02장

# 02장 자료구조를 위한 C언어 문법

1장과 같은 세 점수로 합을 구합니다. 반복문을 한 번 돌 때마다 `sum`이 얼마인지 옆에 적어 보세요.

**세 점수의 합**　[array_sum.c](array_sum.c) · [실행 결과](results.md#array_sum)

```sh
python3 run.py array_sum
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 02.1 | [array_sum.c](array_sum.c) <br> 배열 원소를 반복문으로 더하기 | [C++](array_sum.cpp) · [Java](ArraySum.java) · [Python](array_sum.py) | [출력](results.md#array_sum) |
| 02.2 | [pointer_basic.c](pointer_basic.c) <br> 포인터로 다른 변수의 값을 읽고 바꾸기 | [C++](pointer_basic.cpp) · [Java](PointerBasic.java) · [Python](pointer_basic.py) | [출력](results.md#pointer_basic) |
| 02.2 | [call_by_value.c](call_by_value.c) <br> 함수에 값을 복사해 넘기면 원본이 바뀌지 않는 것 | [C++](call_by_value.cpp) · [Java](CallByValue.java) · [Python](call_by_value.py) | [출력](results.md#call_by_value) |
| 02.2 | [array_vs_pointer.c](array_vs_pointer.c) <br> 배열 이름과 포인터 변수에 `sizeof`를 썼을 때의 차이 | [C++](array_vs_pointer.cpp) · [Java](ArrayVsPointer.java) · [Python](array_vs_pointer.py) | [출력](results.md#array_vs_pointer) |
| 02.3 | [student_without_struct.c](student_without_struct.c) <br> 구조체 없이 학생 한 명의 점수와 학점 다루기 | [C++](student_without_struct.cpp) · [Java](StudentWithoutStruct.java) · [Python](student_without_struct.py) | [출력](results.md#student_without_struct) |
| 02.3 | [student_without_struct_5.c](student_without_struct_5.c) <br> 구조체 없이 학생 두 명을 다루면 변수가 늘어나는 모습 | [C++](student_without_struct_5.cpp) · [Java](StudentWithoutStruct5.java) · [Python](student_without_struct_5.py) | [출력](results.md#student_without_struct_5) |
| 02.3 | [struct_define.c](struct_define.c) <br> 구조체를 정의하고 변수를 선언하는 여섯 가지 방법 | [C++](struct_define.cpp) · [Java](StructDefine.java) · [Python](struct_define.py) | [출력](results.md#struct_define) |
| 02.3 | [struct_member.c](struct_member.c) <br> 구조체 멤버를 `.`으로 읽고 바꾸기 | [C++](struct_member.cpp) · [Java](StructMember.java) · [Python](struct_member.py) | [출력](results.md#struct_member) |
| 02.3 | [struct_pointer.c](struct_pointer.c) <br> 구조체 주소를 넘겨 함수 안에서 원본 바꾸기 | [C++](struct_pointer.cpp) · [Java](StructPointer.java) · [Python](struct_pointer.py) | [출력](results.md#struct_pointer) |
| 02.4 | [fibonacci_recursive.c](fibonacci_recursive.c) <br> 재귀 함수로 피보나치 수 구하기 | [C++](fibonacci_recursive.cpp) · [Java](FibonacciRecursive.java) · [Python](fibonacci_recursive.py) | [출력](results.md#fibonacci_recursive) |
| 02.4 | [sum_recursive.c](sum_recursive.c) <br> 5부터 0까지 호출하고 돌아오며 더하기 | [C++](sum_recursive.cpp) · [Java](SumRecursive.java) · [Python](sum_recursive.py) | [출력](results.md#sum_recursive) |
| 02.5 | [malloc_free.c](malloc_free.c) <br> `malloc`으로 힙에 공간을 받고 `free`로 돌려주기 | [C++](malloc_free.cpp) · [Java](MallocFree.java) · [Python](malloc_free.py) | [출력](results.md#malloc_free) |

`sum_recursive`는 책의 큰 입력을 5로 줄였습니다. `struct_define`은 출력 없이 끝납니다.

## 한 군데 바꿔 보기

`arr[3]`을 그대로 두고 마지막 점수 17만 27로 바꾸면 합은 얼마일까요?

<details>
<summary>결과와 이유</summary>

13 → 38 → 65가 됩니다. `3`은 칸 수입니다. 마지막 칸의 번호는 2입니다.

</details>

[문법 07번](../../syntax/c/07_array.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/02-memory-trace.md) · [실전 문제](../../practice/02장_자료구조를_위한_C언어_문법/README.md) · [LeetCode](../../leetcode/02장_자료구조를_위한_C언어_문법/README.md)

## 다른 언어로 옮기면서 달라진 점

포인터, `sizeof`, `free`를 다루는 예제는 Java와 Python에서 조금 다르게 표현했습니다. 코드 첫머리의 주석도 함께 읽어 보세요.

- **array_vs_pointer** 첫 줄은 C와 같은 배열 크기 12를 계산해 출력합니다. 둘째 줄은 포인터 크기 대신, 두 변수가 같은 배열을 가리키는지를 `true`(Python은 `True`)로 출력합니다.

- **malloc_free** Java와 Python 예제는 주소 두 줄에 안내 문구를 출력합니다. 해제는 `free` 대신 가비지 컬렉터가 맡습니다. C와 C++는 실행할 때마다 주소가 달라집니다.

- **pointer_basic** 정수 변수를 가리키는 포인터가 없으므로, 값 하나를 담은 배열(Python은 리스트)을 두 이름이 함께 가리키게 해서 같은 결과(10, 20)를 보여 줍니다.

- **struct_define** Java와 Python에는 구조체와 `typedef`가 없어서, 여섯 가지 방법 대신 클래스 하나를 만들고 변수를 선언합니다. C++는 대부분의 방법이 그대로 컴파일되고, `typedef` 대신 `using`을 쓰는 모습을 함께 넣었습니다.

## 책과 함께 읽을 때

- `sum_recursive`는 네 언어 모두 **5**로 시작해 15를 출력합니다. 책의 1,000,000은 깊은 재귀가 호출 스택의 한계를 넘을 수 있음을 보이는 값입니다. 컴파일러 최적화와 환경에 따라 실제로 멈추는 지점은 다릅니다.
- `call_by_value.c`의 `(void)x;`는 바꾼 복사본을 쓰지 않아 생기는 경고를 막습니다. 함수 밖의 `y`는 여전히 30입니다.
- `struct_define`은 출력이 없습니다. `student_without_struct_5`의 파일명은 책과 같고, 실제 학생은 두 명입니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 자료구조와 알고리즘](../01장_자료구조와_알고리즘/README.md)　 /　 [다음 장 · 배열의 활용](../03장_배열의_활용/README.md)
