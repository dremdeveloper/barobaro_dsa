[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 02장 자료구조를 위한 C언어 문법 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## array_sum

[array_sum.c](array_sum.c) · `python3 run.py array_sum`

```text
55
```

## pointer_basic

[pointer_basic.c](pointer_basic.c) · `python3 run.py pointer_basic`

```text
10
20
```

## call_by_value

[call_by_value.c](call_by_value.c) · `python3 run.py call_by_value`

```text
30
```

## array_vs_pointer

[array_vs_pointer.c](array_vs_pointer.c) · `python3 run.py array_vs_pointer`

```text
12
8
```

여기서는 `int`가 4바이트, 포인터가 8바이트입니다. 환경에 따라 크기가 다를 수 있습니다. Java와 Python의 둘째 줄은 같은 배열인지 확인한 결과입니다.

## student_without_struct

[student_without_struct.c](student_without_struct.c) · `python3 run.py student_without_struct`

```text
국어: 90, 영어: 85, 수학: 95, 학점: A
```

## student_without_struct_5

[student_without_struct_5.c](student_without_struct_5.c) · `python3 run.py student_without_struct_5`

```text
국어: 90, 영어: 85, 수학: 95, 학점: A
국어: 80, 영어: 75, 수학: 85, 학점: B
```

## struct_define

[struct_define.c](struct_define.c) · `python3 run.py struct_define`

화면에 출력되는 내용이 없습니다. 구조체 선언이 컴파일되는지 확인하는 예제입니다.

## struct_member

[struct_member.c](struct_member.c) · `python3 run.py struct_member`

```text
1001 Kim 85.5
90.0
```

## struct_pointer

[struct_pointer.c](struct_pointer.c) · `python3 run.py struct_pointer`

```text
90.0
```

## fibonacci_recursive

[fibonacci_recursive.c](fibonacci_recursive.c) · `python3 run.py fibonacci_recursive`

```text
1 1 2 3 5 8 13 21 34 55
```

## sum_recursive

[sum_recursive.c](sum_recursive.c) · `python3 run.py sum_recursive`

```text
15
```

책의 스택 한계 실험과 달리 이 파일은 5부터 더합니다.

## malloc_free

[malloc_free.c](malloc_free.c) · `python3 run.py malloc_free`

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
