# 03장 배열의 활용 실행 결과

[03장 배열의 활용 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## offset_array

[8방향 오프셋 배열로 격자의 주변 칸 살피기](c/offset_array.c)

```sh
python3 run.py offset_array
```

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

[희소 행렬을 2차원 배열에 그대로 저장하기](c/sparse_matrix_2d.c)

```sh
python3 run.py sparse_matrix_2d
```

```text
  0  0  0  0  0
  0  0  0  3  0
  0  0  0  0  0
  0 12  0  0  0
  0  0  0  0  5
```

## sparse_matrix_coo

[희소 행렬을 행, 열, 값 세 배열(좌표 리스트)로 저장했다가 복원하기](c/sparse_matrix_coo.c)

```sh
python3 run.py sparse_matrix_coo
```

```text
  0  0  0  0  0
  0  0  0  3  0
  0  0  0  0  0
  0 12  0  0  0
  0  0  0  0  5
```

## coefficient_array

[인덱스를 지수로 삼아 다항식의 계수를 저장하기](c/coefficient_array.c)

```sh
python3 run.py coefficient_array
```

```text
3x^5 -2x^2 +3x^1 +7
```

## exponent_coefficient_array

[계수 배열과 지수 배열을 나란히 두어 0이 아닌 항만 저장하기](c/exponent_coefficient_array.c)

```sh
python3 run.py exponent_coefficient_array
```

```text
3x^5 -2x^2 +3x^1 +7
```

## term_struct_array

[계수와 지수를 구조체 하나로 묶어 배열에 저장하기](c/term_struct_array.c)

```sh
python3 run.py term_struct_array
```

```text
3x^5 -2x^2 +3x^1 +7
```
