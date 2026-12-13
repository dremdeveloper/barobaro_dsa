[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 03장 배열의 활용 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## offset_array

[offset_array.c](offset_array.c) · `python3 run.py offset_array`

```text
Pos: (y=0, x=2) / Grid: 5x5
----------------------------------
Dir  Offset    Next     Check
----------------------------------
NW   (-1,-1) -> (-1, 1) [OUT]
N    (-1, 0) -> (-1, 2) [OUT]
NE   (-1, 1) -> (-1, 3) [OUT]
E    ( 0, 1) -> ( 0, 3) [OK]
SE   ( 1, 1) -> ( 1, 3) [OK]
S    ( 1, 0) -> ( 1, 2) [OK]
SW   ( 1,-1) -> ( 1, 1) [OK]
W    ( 0,-1) -> ( 0, 1) [OK]
----------------------------------
```

## sparse_matrix_2d

[sparse_matrix_2d.c](sparse_matrix_2d.c) · `python3 run.py sparse_matrix_2d`

```text
  0  0  0  0  0
  0  0  0  3  0
  0  0  0  0  0
  0 12  0  0  0
  0  0  0  0  5
```

## sparse_matrix_coo

[sparse_matrix_coo.c](sparse_matrix_coo.c) · `python3 run.py sparse_matrix_coo`

```text
  0  0  0  0  0
  0  0  0  3  0
  0  0  0  0  0
  0 12  0  0  0
  0  0  0  0  5
```

## coefficient_array

[coefficient_array.c](coefficient_array.c) · `python3 run.py coefficient_array`

```text
3x^5 -2x^2 +3x^1 +7
```

## exponent_coefficient_array

[exponent_coefficient_array.c](exponent_coefficient_array.c) · `python3 run.py exponent_coefficient_array`

```text
3x^5 -2x^2 +3x^1 +7
```

## term_struct_array

[term_struct_array.c](term_struct_array.c) · `python3 run.py term_struct_array`

```text
3x^5 -2x^2 +3x^1 +7
```
