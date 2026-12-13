# 15장 그리디

| 절 | C 예제 | 결과 |
|---|---|---|
| 15.2 | [동전 거슬러 주기](c/coin_change.c) | [출력](results.md#coin_change) |
| 15.3 | [프림](c/prim.c) | [출력](results.md#prim) |
| 15.3 | [크루스칼](c/kruskal.c) | [출력](results.md#kruskal) |
| 15.4 | [물건을 잘라 담는 배낭 문제](c/fractional_knapsack.c) | [출력](results.md#fractional_knapsack) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 동전 거슬러 주기 | [C++](cpp/coin_change.cpp) | [Java](java/CoinChange.java) | [Python](python/coin_change.py) |
| 프림 | [C++](cpp/prim.cpp) | [Java](java/Prim.java) | [Python](python/prim.py) |
| 크루스칼 | [C++](cpp/kruskal.cpp) | [Java](java/Kruskal.java) | [Python](python/kruskal.py) |
| 물건을 잘라 담는 배낭 문제 | [C++](cpp/fractional_knapsack.cpp) | [Java](java/FractionalKnapsack.java) | [Python](python/fractional_knapsack.py) |

</details>

## 800원을 거슬러 주는 두 가지 방법

500원짜리부터 차례로 쓰면 1,260원을 동전 여섯 개로 거슬러 줄 수 있습니다. 동전 단위를 바꿔도 큰 동전부터 쓰는 게 좋을까요?

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`coin_change.c`](c/coin_change.c)를 실행합니다.

```sh
python3 run.py coin_change
```

500원, 400원, 100원만 가지고 800원을 만들어 보세요. 큰 동전부터 골랐을 때와 400원부터 골랐을 때를 비교하세요.

<details>
<summary>실행 결과와 비교하기</summary>

500원을 먼저 쓰면 네 개, 400원을 두 번 쓰면 두 개입니다. [14장 실전 문제 1](../../practice/14장_동적_계획법/14_실전01_해설.md)에서 어떤 단위가 주어져도 최소 개수를 구하는 방법을 확인하세요.

</details>

크루스칼은 [비교 함수](../../syntax/c/17_compare_sort.c)로 간선을 가중치순으로 정렬합니다. 동전 문제처럼 선택 기준이 늘 맞는지 궁금할 때는 [반례를 찾는 질문](../../prompts/ds-simulator/16-edge-case.md)을 써 보세요.

## 입력을 바꿀 때

- 책과 크루스칼의 출력 순서가 다를 수 있습니다. C의 `qsort`는 가중치가 같은 간선의 순서를 보장하지 않습니다. 예제에서 선택한 간선 다섯 개와 총가중치 11을 비교해 보세요.
- 프림과 크루스칼은 그래프가 연결되어 있지 않으면 안내 문장을 출력합니다.
- 동전은 500원, 100원, 50원, 10원으로 가정합니다. 1,265원을 넣으면 마지막에 남는 5원을 따로 알려 주지 않으므로 10원 단위로 입력하세요.
- `fractional_knapsack.c`는 물건을 잘라 담을 수 있다고 가정합니다. 통째로만 넣는 0-1 배낭 문제에서는 무게당 가치가 높은 순서로 골라도 최댓값을 보장할 수 없습니다.

## 언어별 차이

**정렬**

`fractional_knapsack`과 `kruskal`의 C 코드는 `qsort`와 비교 함수를 씁니다. C++는 `std::sort`(크루스칼은 `std::stable_sort`)와 비교 함수, Java는 `Arrays.sort`와 비교 람다, Python은 리스트의 `sort(key=...)`로 옮겼습니다.

**같은 가중치의 간선 순서**

크루스칼의 세 언어 버전은 가중치가 같은 간선을 인접 행렬에서 꺼낸 순서대로 두는 안정 정렬을 씁니다. Java의 객체 배열 정렬과 Python의 `sort`는 원래 안정 정렬이고, C++는 `std::sort` 대신 `std::stable_sort`를 썼습니다. 그래서 세 언어 모두 출력 순서가 매번 같습니다.

**INT_MAX**

프림의 `INF`는 C++에서 `<climits>`의 `INT_MAX`, Java에서 `Integer.MAX_VALUE`를 씁니다. Python에는 정수 최댓값이 없어서 무한대 `float("inf")`를 썼습니다.

**`%.0f` 출력**

배낭 문제의 결과는 C++에서 `printf`를 그대로 쓰고, Java는 `String.format("%.0f", ...)`, Python은 `f"{result:.0f}"`로 소수점 아래를 반올림해 출력합니다.

## 연습 문제

- [회의실 배정하기 외 1문제](../../practice/15장_그리디/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/15장_그리디/README.md)
