[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 10장 그래프 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## adjacency_matrix_graph

[adjacency_matrix_graph.c](adjacency_matrix_graph.c) · `python3 run.py adjacency_matrix_graph`

```text
0과 1은 인접한가? 예
0의 인접 정점: 1 2
```

## adjacency_list_graph

[adjacency_list_graph.c](adjacency_list_graph.c) · `python3 run.py adjacency_list_graph`

```text
0의 이웃 정점: 2(20) 1(10)
정점 0과 정점 2는 인접합니다.
```

## graph_dfs

[graph_dfs.c](graph_dfs.c) · `python3 run.py graph_dfs`

```text
DFS 방문 순서: 0 1 3 4 2 5
```

## graph_bfs

[graph_bfs.c](graph_bfs.c) · `python3 run.py graph_bfs`

```text
BFS 방문 순서: 0 1 2 3 4 5
```
