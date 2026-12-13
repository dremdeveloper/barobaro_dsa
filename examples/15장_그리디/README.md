[전체 목차](../../README.md) / [예제](../README.md) / 15장

# 15장 그리디

500원부터 차례로 쓰면 1,260원을 동전 여섯 개로 거슬러 줄 수 있습니다. 동전 단위가 달라져도 이 방법이 통할까요?

**큰 동전부터 거슬러 주기**　[coin_change.c](coin_change.c) · [실행 결과](results.md#coin_change)

```sh
python3 run.py coin_change
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 15.2 | [coin_change.c](coin_change.c) <br> 500원, 100원, 50원, 10원 순으로 큰 동전부터 써서 1,260원을 거슬러 주기 | [C++](coin_change.cpp) · [Java](CoinChange.java) · [Python](coin_change.py) | [출력](results.md#coin_change) |
| 15.3 | [prim.c](prim.c) <br> 0번 정점에서 시작해 트리와 가장 가까운 정점을 하나씩 붙이는 프림 알고리즘 | [C++](prim.cpp) · [Java](Prim.java) · [Python](prim.py) | [출력](results.md#prim) |
| 15.3 | [kruskal.c](kruskal.c) <br> 가벼운 간선부터 고르되 사이클을 만드는 간선은 건너뛰는 크루스칼 알고리즘 | [C++](kruskal.cpp) · [Java](Kruskal.java) · [Python](kruskal.py) | [출력](results.md#kruskal) |
| 15.4 | [fractional_knapsack.c](fractional_knapsack.c) <br> 무게당 가치가 높은 물건부터 담고, 마지막 물건은 남은 용량만큼 잘라 담는 배낭 문제 | [C++](fractional_knapsack.cpp) · [Java](FractionalKnapsack.java) · [Python](fractional_knapsack.py) | [출력](results.md#fractional_knapsack) |

## 한 군데 바꿔 보기

500원, 400원, 100원만 가지고 800원을 만들어 보세요. 큰 동전부터 골랐을 때와 400원부터 골랐을 때를 비교하세요.

<details>
<summary>결과와 이유</summary>

500원을 먼저 쓰면 네 개, 400원을 두 번 쓰면 두 개입니다. 14장 실전 01에서 어떤 단위가 주어져도 최소 개수를 구하는 방법을 확인하세요.

</details>

[문법 17번](../../syntax/c/17_compare_sort.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/16-edge-case.md) · [실전 문제](../../practice/15장_그리디/README.md) · [LeetCode](../../leetcode/15장_그리디/README.md)

## 다른 언어로 옮기면서 달라진 점

- **정렬** `fractional_knapsack`과 `kruskal`의 C 코드은 `qsort`와 비교 함수를 씁니다. C++는 `std::sort`(크루스칼은 `std::stable_sort`)와 비교 함수, Java는 `Arrays.sort`와 비교 람다, Python은 리스트의 `sort(key=...)`로 옮겼습니다.

- **같은 가중치의 간선 순서** 크루스칼의 세 언어 버전은 가중치가 같은 간선을 인접 행렬에서 꺼낸 순서대로 두는 안정 정렬을 씁니다. Java의 객체 배열 정렬과 Python의 `sort`는 원래 안정 정렬이고, C++는 `std::sort` 대신 `std::stable_sort`를 썼습니다. 그래서 세 언어 모두 출력 순서가 매번 같습니다.

- **INT_MAX** 프림의 `INF`는 C++에서 `<climits>`의 `INT_MAX`, Java에서 `Integer.MAX_VALUE`를 씁니다. Python에는 정수 최댓값이 없어서 무한대 `float("inf")`를 썼습니다.

- **`%.0f` 출력** 배낭 문제의 결과는 C++에서 `printf`를 그대로 쓰고, Java는 `String.format("%.0f", ...)`, Python은 `f"{result:.0f}"`로 소수점 아래를 반올림해 출력합니다.

## 입력을 바꿀 때

`kruskal.c`의 출력 순서는 책와 다를 수 있습니다. 책에는 `3 - 4`, `4 - 5`, `1 - 2`, `2 - 3`, `0 - 2` 순으로 실려 있지만, 리눅스(glibc)에서 실행하면 `3 - 4`, `1 - 2`, `4 - 5`, `0 - 2`, `2 - 3` 순으로 나옵니다. `qsort`는 가중치가 같은 간선끼리의 순서를 정해 두지 않아서, 어떤 C 라이브러리로 컴파일하느냐에 따라 순서가 달라집니다. 고른 간선 다섯 개와 총가중치 11은 어느 쪽이든 같습니다. 이 폴더의 C++, Java, Python 버전은 안정 정렬을 써서 리눅스의 C 출력과 같은 순서로 나옵니다.

`kruskal.c`와 `prim.c`는 간선이 절반쯤 있는 무작위 6정점 그래프 300개로 확인했습니다. 연결된 그래프에서는 총가중치가 따로 계산한 최소 신장 트리와 모두 같았고, 연결되지 않은 그래프에서는 두 코드 모두 "그래프가 연결되어 있지 않습니다."를 출력했습니다.

`coin_change.c`의 그리디 방식은 동전 단위가 500, 100, 50, 10처럼 큰 단위가 작은 단위의 배수일 때 최소 개수를 보장합니다. 단위를 500, 400, 100, 10으로 바꾸고 800원을 거슬러 주면 이 코드는 500원 1개와 100원 3개로 4개를 내지만, 400원 2개면 2개로 충분합니다. 또 금액이 10원 단위가 아니면(예: 1,265원) 남은 5원을 알리지 않고 끝납니다.

`fractional_knapsack.c`는 물건을 잘라 담을 수 있을 때만 맞는 방법입니다. 물건을 통째로만 담아야 하는 0-1 배낭 문제에서는 무게당 가치 순서로 고르는 방법이 최적을 보장하지 않습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 동적 계획법](../14장_동적_계획법/README.md)
