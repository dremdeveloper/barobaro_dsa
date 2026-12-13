# 01장 자료구조와 알고리즘

| 절 | C 예제 | 결과 |
|---|---|---|
| 01.2 | [세 점수 중 최댓값 찾기](c/find_max.c) | [출력](results.md#find_max) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 세 점수 중 최댓값 찾기 | [C++](cpp/find_max.cpp) | [Java](java/FindMax.java) | [Python](python/find_max.py) |

</details>

## 모든 점수가 음수라면

첫 점수 13을 최댓값으로 두고 25, 17과 차례로 비교합니다. 처음부터 최댓값을 0으로 놓으면 어떤 문제가 생길까요?

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`find_max.c`](c/find_max.c)를 실행합니다.

```sh
python3 run.py find_max
```

`{13, 25, 17}`을 `{-13, -25, -17}`로 바꿔 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

첫 값에서 시작하면 답은 -13입니다. 최댓값을 0으로 두면 배열에 없는 0이 답이 됩니다. 원소가 N개라면 첫 값 이후 N - 1번 비교합니다. 시간은 O(N), 입력 배열을 뺀 보조 공간은 O(1)입니다.

</details>

## 배열의 크기와 비교 횟수

책의 `find_max` 함수에 실행을 위한 `main`과 점수 세 개를 붙였습니다. C의 `sizeof(scores) / sizeof(scores[0])`은 배열 전체 크기를 원소 한 개의 크기로 나누어 원소 수를 구합니다. 길이가 0이면 첫 칸을 읽을 수 없으므로 한 개 이상 넣어 주세요.

원소 수를 두 배로 늘린 뒤 비교 횟수를 세어 보세요. [반복문 예제](../../syntax/c/04_loop.c)에서는 한 겹과 두 겹의 차이를, [실행 과정을 표로 만드는 질문](../../prompts/ds-simulator/03-algorithm-trace.md)에서는 매번 바뀌는 최댓값을 확인할 수 있습니다.
