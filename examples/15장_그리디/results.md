# 15장 그리디 실행 결과

[15장 그리디 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## coin_change

[500원, 100원, 50원, 10원 순으로 큰 동전부터 써서 1,260원을 거슬러 주기](c/coin_change.c)

```sh
python3 run.py coin_change
```

```text
500원: 2개
100원: 2개
50원: 1개
10원: 1개
동전의 총 개수: 6개
```

## prim

[0번 정점에서 시작해 트리와 가장 가까운 정점을 하나씩 붙이는 프림 알고리즘](c/prim.c)

```sh
python3 run.py prim
```

```text
선택한 간선
2 - 1 : 2
0 - 2 : 3
2 - 3 : 3
3 - 4 : 1
4 - 5 : 2
최소 신장 트리의 총가중치: 11
```

## kruskal

[가벼운 간선부터 고르되 사이클을 만드는 간선은 건너뛰는 크루스칼 알고리즘](c/kruskal.c)

```sh
python3 run.py kruskal
```

```text
선택한 간선
3 - 4 : 1
1 - 2 : 2
4 - 5 : 2
0 - 2 : 3
2 - 3 : 3
최소 신장 트리의 총가중치: 11
```

가중치가 같은 간선끼리는 출력 순서가 달라질 수 있습니다. 총가중치는 11입니다.

## fractional_knapsack

[무게당 가치가 높은 물건부터 담고, 마지막 물건은 남은 용량만큼 잘라 담는 배낭 문제](c/fractional_knapsack.c)

```sh
python3 run.py fractional_knapsack
```

```text
최대 가치: 150
```
