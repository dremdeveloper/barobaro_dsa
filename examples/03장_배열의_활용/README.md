# 03장 배열의 활용

| 절 | C 예제 | 결과 |
|---|---|---|
| 03.1 | [격자의 여덟 방향](c/offset_array.c) | [출력](results.md#offset_array) |
| 03.2 | [희소 행렬과 2차원 배열](c/sparse_matrix_2d.c) | [출력](results.md#sparse_matrix_2d) |
| 03.2 | [희소 행렬과 좌표 리스트](c/sparse_matrix_coo.c) | [출력](results.md#sparse_matrix_coo) |
| 03.3 | [계수 배열](c/coefficient_array.c) | [출력](results.md#coefficient_array) |
| 03.3 | [지수와 계수 배열](c/exponent_coefficient_array.c) | [출력](results.md#exponent_coefficient_array) |
| 03.3 | [다항식과 구조체 배열](c/term_struct_array.c) | [출력](results.md#term_struct_array) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 격자의 여덟 방향 | [C++](cpp/offset_array.cpp) | [Java](java/OffsetArray.java) | [Python](python/offset_array.py) |
| 희소 행렬과 2차원 배열 | [C++](cpp/sparse_matrix_2d.cpp) | [Java](java/SparseMatrix2d.java) | [Python](python/sparse_matrix_2d.py) |
| 희소 행렬과 좌표 리스트 | [C++](cpp/sparse_matrix_coo.cpp) | [Java](java/SparseMatrixCoo.java) | [Python](python/sparse_matrix_coo.py) |
| 계수 배열 | [C++](cpp/coefficient_array.cpp) | [Java](java/CoefficientArray.java) | [Python](python/coefficient_array.py) |
| 지수와 계수 배열 | [C++](cpp/exponent_coefficient_array.cpp) | [Java](java/ExponentCoefficientArray.java) | [Python](python/exponent_coefficient_array.py) |
| 다항식과 구조체 배열 | [C++](cpp/term_struct_array.cpp) | [Java](java/TermStructArray.java) | [Python](python/term_struct_array.py) |

</details>

## 모서리에서 갈 수 있는 칸

격자 맨 윗줄에서는 북서쪽, 북쪽, 북동쪽으로 갈 수 없습니다. 코드에서 이 세 방향을 거르는 조건을 찾아보세요.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`offset_array.c`](c/offset_array.c)를 실행합니다.

```sh
python3 run.py offset_array
```

출발점 `{0, 2}`를 `{0, 0}`으로 옮기면 `[OK]`가 몇 번 나올까요?

<details>
<summary>실행 결과와 비교하기</summary>

오른쪽, 오른쪽 아래, 아래 세 번입니다. 좌표는 행, 열 순서이고 아래로 갈수록 행 번호가 커집니다.

</details>

행과 열이 자꾸 뒤바뀐다면 [2차원 배열 예제](../../syntax/c/08_array_2d.c)를 먼저 읽어 보세요. [연산마다 그림을 그리는 질문](../../prompts/ds-simulator/01-operations.md)에 격자의 크기와 출발 좌표를 적어도 좋습니다.

## 언어별 차이

**sparse_matrix_2d.py, sparse_matrix_coo.py**

2차원 리스트를 `[[0] * N] * N`으로 만들면 모든 행이 같은 리스트를 가리켜서, 한 칸을 바꾸면 모든 행이 함께 바뀝니다. 그래서 행마다 새 리스트를 만드는 `[[0] * N for _ in range(N)]`을 씁니다.

**coefficient_array**

C의 `%+d`는 양수 앞에 `+`를 붙입니다. C++에서는 `showpos`, Java는 `%+d`, Python은 `:+d`로 같은 모양을 냅니다.

## 연습 문제

- [희소 행렬 전치하기 외 1문제](../../practice/03장_배열의_활용/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/03장_배열의_활용/README.md)
