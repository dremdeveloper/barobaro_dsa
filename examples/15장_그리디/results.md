[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 15장 그리디 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## coin_change

[coin_change.c](coin_change.c) · `python3 run.py coin_change`

```text
500원: 2개
100원: 2개
50원: 1개
10원: 1개
동전의 총 개수: 6개
```

## prim

[prim.c](prim.c) · `python3 run.py prim`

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

[kruskal.c](kruskal.c) · `python3 run.py kruskal`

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

[fractional_knapsack.c](fractional_knapsack.c) · `python3 run.py fractional_knapsack`

```text
최대 가치: 150
```
