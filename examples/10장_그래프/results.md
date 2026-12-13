# 10장 그래프 실행 결과

[10장 그래프 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## adjacency_matrix_graph

[2차원 배열로 간선 가중치를 저장하는 인접 행렬 그래프](c/adjacency_matrix_graph.c)

```sh
python3 run.py adjacency_matrix_graph
```

```text
0과 1은 인접한가? 예
0의 인접 정점: 1 2
```

## adjacency_list_graph

[정점마다 연결 리스트로 이웃을 저장하는 인접 리스트 그래프](c/adjacency_list_graph.c)

```sh
python3 run.py adjacency_list_graph
```

```text
0의 이웃 정점: 2(20) 1(10)
정점 0과 정점 2는 인접합니다.
```

## graph_dfs

[재귀 호출로 한 방향을 끝까지 따라가는 깊이 우선 탐색](c/graph_dfs.c)

```sh
python3 run.py graph_dfs
```

```text
DFS 방문 순서: 0 1 3 4 2 5
```

## graph_bfs

[배열 큐로 가까운 정점부터 방문하는 너비 우선 탐색](c/graph_bfs.c)

```sh
python3 run.py graph_bfs
```

```text
BFS 방문 순서: 0 1 2 3 4 5
```
