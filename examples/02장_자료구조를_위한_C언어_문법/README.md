# 02장 자료구조를 위한 C언어 문법

| 절 | C 예제 | 결과 |
|---|---|---|
| 02.1 | [배열의 합](c/array_sum.c) | [출력](results.md#array_sum) |
| 02.2 | [포인터로 값 바꾸기](c/pointer_basic.c) | [출력](results.md#pointer_basic) |
| 02.2 | [함수에 값 전달하기](c/call_by_value.c) | [출력](results.md#call_by_value) |
| 02.2 | [배열과 포인터의 크기](c/array_vs_pointer.c) | [출력](results.md#array_vs_pointer) |
| 02.3 | [한 학생의 성적](c/student_without_struct.c) | [출력](results.md#student_without_struct) |
| 02.3 | [두 학생의 성적](c/student_without_struct_5.c) | [출력](results.md#student_without_struct_5) |
| 02.3 | [구조체 선언](c/struct_define.c) | [출력](results.md#struct_define) |
| 02.3 | [구조체 멤버](c/struct_member.c) | [출력](results.md#struct_member) |
| 02.3 | [구조체 포인터](c/struct_pointer.c) | [출력](results.md#struct_pointer) |
| 02.4 | [피보나치 수](c/fibonacci_recursive.c) | [출력](results.md#fibonacci_recursive) |
| 02.4 | [재귀로 합 구하기](c/sum_recursive.c) | [출력](results.md#sum_recursive) |
| 02.5 | [메모리 할당과 해제](c/malloc_free.c) | [출력](results.md#malloc_free) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 배열의 합 | [C++](cpp/array_sum.cpp) | [Java](java/ArraySum.java) | [Python](python/array_sum.py) |
| 포인터로 값 바꾸기 | [C++](cpp/pointer_basic.cpp) | [Java](java/PointerBasic.java) | [Python](python/pointer_basic.py) |
| 함수에 값 전달하기 | [C++](cpp/call_by_value.cpp) | [Java](java/CallByValue.java) | [Python](python/call_by_value.py) |
| 배열과 포인터의 크기 | [C++](cpp/array_vs_pointer.cpp) | [Java](java/ArrayVsPointer.java) | [Python](python/array_vs_pointer.py) |
| 한 학생의 성적 | [C++](cpp/student_without_struct.cpp) | [Java](java/StudentWithoutStruct.java) | [Python](python/student_without_struct.py) |
| 두 학생의 성적 | [C++](cpp/student_without_struct_5.cpp) | [Java](java/StudentWithoutStruct5.java) | [Python](python/student_without_struct_5.py) |
| 구조체 선언 | [C++](cpp/struct_define.cpp) | [Java](java/StructDefine.java) | [Python](python/struct_define.py) |
| 구조체 멤버 | [C++](cpp/struct_member.cpp) | [Java](java/StructMember.java) | [Python](python/struct_member.py) |
| 구조체 포인터 | [C++](cpp/struct_pointer.cpp) | [Java](java/StructPointer.java) | [Python](python/struct_pointer.py) |
| 피보나치 수 | [C++](cpp/fibonacci_recursive.cpp) | [Java](java/FibonacciRecursive.java) | [Python](python/fibonacci_recursive.py) |
| 재귀로 합 구하기 | [C++](cpp/sum_recursive.cpp) | [Java](java/SumRecursive.java) | [Python](python/sum_recursive.py) |
| 메모리 할당과 해제 | [C++](cpp/malloc_free.cpp) | [Java](java/MallocFree.java) | [Python](python/malloc_free.py) |

</details>

## 배열의 마지막 칸

1장에서 가장 큰 값을 찾을 때 쓴 세 점수입니다. 이번에는 `sum`에 13, 25, 17을 차례로 더해 합계를 구합니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`array_sum.c`](c/array_sum.c)를 실행합니다.

```sh
python3 run.py array_sum
```

배열의 크기는 그대로 두고 마지막 점수 17만 27로 바꾸면 합은 얼마일까요?

<details>
<summary>실행 결과와 비교하기</summary>

13 → 38 → 65가 됩니다. `3`은 칸 수입니다. 마지막 칸의 번호는 2입니다.

</details>

[배열의 인덱스](../../syntax/c/07_array.c)는 0부터 셉니다. `arr`와 포인터가 가리키는 곳을 그림으로 비교하고 싶다면 [메모리 상태를 그리는 질문](../../prompts/ds-simulator/02-memory-trace.md)에 코드를 넣어 보세요.

## 책의 코드와 다른 부분

- `sum_recursive`는 네 언어 모두 **5**로 시작해 15를 출력합니다. 책의 1,000,000은 깊은 재귀가 호출 스택의 한계를 넘을 수 있음을 보이는 값입니다. 컴파일러 최적화와 환경에 따라 실제로 멈추는 지점은 다릅니다.
- `call_by_value.c`의 `(void)x;`는 바꾼 복사본을 쓰지 않아 생기는 경고를 막습니다. 함수 밖의 `y`는 여전히 30입니다.
- `struct_define`은 출력이 없습니다. `student_without_struct_5`의 파일명은 책과 같고, 실제 학생은 두 명입니다.

## 언어별 차이

포인터, `sizeof`, `free`를 다루는 예제는 Java와 Python에서 조금 다르게 표현했습니다. 코드 첫머리의 주석도 함께 읽어 보세요.

**array_vs_pointer**

첫 줄은 C와 같은 배열 크기 12를 계산해 출력합니다. 둘째 줄은 포인터 크기 대신, 두 변수가 같은 배열을 가리키는지를 `true`(Python은 `True`)로 출력합니다.

**malloc_free**

Java와 Python 예제는 주소 두 줄에 안내 문구를 출력합니다. 해제는 `free` 대신 가비지 컬렉터가 맡습니다. C와 C++는 실행할 때마다 주소가 달라집니다.

**pointer_basic**

정수 변수를 가리키는 포인터가 없으므로, 값 하나를 담은 배열(Python은 리스트)을 두 이름이 함께 가리키게 해서 같은 결과(10, 20)를 보여 줍니다.

**struct_define**

Java와 Python에는 구조체와 `typedef`가 없어서, 여섯 가지 방법 대신 클래스 하나를 만들고 변수를 선언합니다. C++는 대부분의 방법이 그대로 컴파일되고, `typedef` 대신 `using`을 쓰는 모습을 함께 넣었습니다.

## 연습 문제

- [포인터로 배열 뒤집기 외 1문제](../../practice/02장_자료구조를_위한_C언어_문법/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/02장_자료구조를_위한_C언어_문법/README.md)
