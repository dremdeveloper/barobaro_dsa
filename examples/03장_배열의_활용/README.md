[전체 목차](../../README.md) / [예제](../README.md) / 03장

# 03장 배열의 활용

맨 윗줄의 한 칸에 서 있다고 생각해 보세요. 북서쪽, 북쪽, 북동쪽으로 한 칸씩 움직이면 셋 다 격자 밖입니다.

**격자의 여덟 방향**　[offset_array.c](offset_array.c) · [실행 결과](results.md#offset_array)

```sh
python3 run.py offset_array
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 03.1 | [offset_array.c](offset_array.c) <br> 8방향 오프셋 배열로 격자의 주변 칸 살피기 | [C++](offset_array.cpp) · [Java](OffsetArray.java) · [Python](offset_array.py) | [출력](results.md#offset_array) |
| 03.2 | [sparse_matrix_2d.c](sparse_matrix_2d.c) <br> 희소 행렬을 2차원 배열에 그대로 저장하기 | [C++](sparse_matrix_2d.cpp) · [Java](SparseMatrix2d.java) · [Python](sparse_matrix_2d.py) | [출력](results.md#sparse_matrix_2d) |
| 03.2 | [sparse_matrix_coo.c](sparse_matrix_coo.c) <br> 희소 행렬을 행, 열, 값 세 배열(좌표 리스트)로 저장했다가 복원하기 | [C++](sparse_matrix_coo.cpp) · [Java](SparseMatrixCoo.java) · [Python](sparse_matrix_coo.py) | [출력](results.md#sparse_matrix_coo) |
| 03.3 | [coefficient_array.c](coefficient_array.c) <br> 인덱스를 지수로 삼아 다항식의 계수를 저장하기 | [C++](coefficient_array.cpp) · [Java](CoefficientArray.java) · [Python](coefficient_array.py) | [출력](results.md#coefficient_array) |
| 03.3 | [exponent_coefficient_array.c](exponent_coefficient_array.c) <br> 계수 배열과 지수 배열을 나란히 두어 0이 아닌 항만 저장하기 | [C++](exponent_coefficient_array.cpp) · [Java](ExponentCoefficientArray.java) · [Python](exponent_coefficient_array.py) | [출력](results.md#exponent_coefficient_array) |
| 03.3 | [term_struct_array.c](term_struct_array.c) <br> 계수와 지수를 구조체 하나로 묶어 배열에 저장하기 | [C++](term_struct_array.cpp) · [Java](TermStructArray.java) · [Python](term_struct_array.py) | [출력](results.md#term_struct_array) |

## 한 군데 바꿔 보기

출발점 `{0, 2}`를 `{0, 0}`으로 옮기면 `[OK]`가 몇 번 나올까요?

<details>
<summary>결과와 이유</summary>

오른쪽, 오른쪽 아래, 아래 세 번입니다. 좌표는 행, 열 순서이고 아래로 갈수록 행 번호가 커집니다.

</details>

[문법 08번](../../syntax/c/08_array_2d.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/01-operations.md) · [실전 문제](../../practice/03장_배열의_활용/README.md) · [LeetCode](../../leetcode/03장_배열의_활용/README.md)

## 다른 언어로 옮기면서 달라진 점

- **sparse_matrix_2d.py, sparse_matrix_coo.py** 2차원 리스트를 `[[0] * N] * N`으로 만들면 모든 행이 같은 리스트를 가리켜서, 한 칸을 바꾸면 모든 행이 함께 바뀝니다. 그래서 행마다 새 리스트를 만드는 `[[0] * N for _ in range(N)]`을 씁니다.

- **coefficient_array** C의 `%+d`는 양수 앞에 `+`를 붙입니다. C++에서는 `showpos`, Java는 `%+d`, Python은 `:+d`로 같은 모양을 냅니다.

## 입력을 바꿀 때

여섯 예제 모두 경고 없이 컴파일되고, 출력이 책의 실행 결과와 같습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 자료구조를 위한 C언어 문법](../02장_자료구조를_위한_C언어_문법/README.md)　 /　 [다음 장 · 연결 리스트](../04장_연결_리스트/README.md)
