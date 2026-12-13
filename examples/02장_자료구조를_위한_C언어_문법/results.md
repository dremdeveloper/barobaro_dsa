# 02장 자료구조를 위한 C언어 문법 실행 결과

[02장 자료구조를 위한 C언어 문법 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## array_sum

[배열 원소를 반복문으로 더하기](c/array_sum.c)

```sh
python3 run.py array_sum
```

```text
55
```

## pointer_basic

[포인터로 다른 변수의 값을 읽고 바꾸기](c/pointer_basic.c)

```sh
python3 run.py pointer_basic
```

```text
10
20
```

## call_by_value

[함수에 넘긴 값과 원본 비교하기](c/call_by_value.c)

```sh
python3 run.py call_by_value
```

```text
30
```

## array_vs_pointer

[배열 이름과 포인터 변수에 `sizeof`를 썼을 때의 차이](c/array_vs_pointer.c)

```sh
python3 run.py array_vs_pointer
```

```text
12
8
```

여기서는 `int`가 4바이트, 포인터가 8바이트입니다. 환경에 따라 크기가 다를 수 있습니다. Java와 Python의 둘째 줄은 같은 배열인지 확인한 결과입니다.

## student_without_struct

[구조체 없이 학생 한 명의 점수와 학점 다루기](c/student_without_struct.c)

```sh
python3 run.py student_without_struct
```

```text
국어: 90, 영어: 85, 수학: 95, 학점: A
```

## student_without_struct_5

[구조체 없이 학생 두 명의 정보 저장하기](c/student_without_struct_5.c)

```sh
python3 run.py student_without_struct_5
```

```text
국어: 90, 영어: 85, 수학: 95, 학점: A
국어: 80, 영어: 75, 수학: 85, 학점: B
```

## struct_define

[구조체를 정의하고 변수를 선언하는 여섯 가지 방법](c/struct_define.c)

```sh
python3 run.py struct_define
```

화면에 출력되는 내용이 없습니다. 구조체 선언이 컴파일되는지 확인하는 예제입니다.

## struct_member

[구조체 멤버를 `.`으로 읽고 바꾸기](c/struct_member.c)

```sh
python3 run.py struct_member
```

```text
1001 Kim 85.5
90.0
```

## struct_pointer

[구조체 주소를 넘겨 함수 안에서 원본 바꾸기](c/struct_pointer.c)

```sh
python3 run.py struct_pointer
```

```text
90.0
```

## fibonacci_recursive

[재귀 함수로 피보나치 수 구하기](c/fibonacci_recursive.c)

```sh
python3 run.py fibonacci_recursive
```

```text
1 1 2 3 5 8 13 21 34 55
```

## sum_recursive

[5부터 0까지 호출하고 돌아오며 더하기](c/sum_recursive.c)

```sh
python3 run.py sum_recursive
```

```text
15
```

이 파일은 5부터 더합니다. 책에서 쓴 1,000,000은 호출 스택의 한계를 살펴보기 위한 값입니다.

## malloc_free

[`malloc`으로 힙에 공간을 받고 `free`로 돌려주기](c/malloc_free.c)

```sh
python3 run.py malloc_free
```

```text
Array Length  : 2
Allocated Size: 8 bytes (sizeof(int) * 2)
----------------------------------------
ptr Variable Address (Stack) : <주소>
Allocated Memory Addr (Heap) : <주소>
----------------------------------------
Value at ptr[0]: 10
Value at ptr[1]: 20
```

주소 두 곳은 실행할 때마다 달라질 수 있어 `<주소>`로 표시했습니다. Java와 Python에서는 이 두 줄에 안내 문구를 출력합니다.
