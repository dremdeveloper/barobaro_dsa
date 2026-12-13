# 10장 그래프

| 절 | C 예제 | 결과 |
|---|---|---|
| 10.2 | [인접 행렬](c/adjacency_matrix_graph.c) | [출력](results.md#adjacency_matrix_graph) |
| 10.2 | [인접 리스트](c/adjacency_list_graph.c) | [출력](results.md#adjacency_list_graph) |
| 10.3 | [깊이 우선 탐색(DFS)](c/graph_dfs.c) | [출력](results.md#graph_dfs) |
| 10.4 | [너비 우선 탐색(BFS)](c/graph_bfs.c) | [출력](results.md#graph_bfs) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 인접 행렬 | [C++](cpp/adjacency_matrix_graph.cpp) | [Java](java/AdjacencyMatrixGraph.java) | [Python](python/adjacency_matrix_graph.py) |
| 인접 리스트 | [C++](cpp/adjacency_list_graph.cpp) | [Java](java/AdjacencyListGraph.java) | [Python](python/adjacency_list_graph.py) |
| 깊이 우선 탐색(DFS) | [C++](cpp/graph_dfs.cpp) | [Java](java/GraphDfs.java) | [Python](python/graph_dfs.py) |
| 너비 우선 탐색(BFS) | [C++](cpp/graph_bfs.cpp) | [Java](java/GraphBfs.java) | [Python](python/graph_bfs.py) |

</details>

## 세 번째로 방문하는 정점

0번 정점에서 출발해 1번까지 갔습니다. 다음으로 1의 이웃인 3을 방문할지, 큐에서 기다리던 2를 방문할지는 탐색 방법에 따라 달라집니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`graph_bfs.c`](c/graph_bfs.c)를 실행합니다.

```sh
python3 run.py graph_bfs
```

`graph_dfs`와 `graph_bfs`를 차례로 실행하세요. 방문 순서에서 처음으로 다른 숫자를 찾아보세요.

<details>
<summary>실행 결과와 비교하기</summary>

세 번째가 각각 3과 2입니다. 깊이 우선 탐색은 1의 이웃으로 내려가고, 너비 우선 탐색은 먼저 큐에 들어온 2를 꺼냅니다.

</details>

인접 행렬의 한 행을 읽을 때는 [2차원 배열 예제](../../syntax/c/08_array_2d.c)를 참고하세요. 방문 순서가 예상과 다르면 [DFS의 스택과 BFS의 큐](../../prompts/ds-simulator/11-graph-search.md)에 남아 있는 정점을 비교해 보세요.

## 입력을 바꿀 때

- `adjacency_list_graph.c`에서는 정점 수를 1~100으로 정하고, 정점 번호는 0부터 정점 수보다 하나 작은 값까지만 쓰세요. 정점 수가 범위를 벗어나면 `initGraph`가 `adjList`를 초기화하지 않고 끝납니다. `addEdge`와 `isAdjacent`도 정점 번호를 검사하지 않습니다.
- 인접 행렬에서 `INF`(1,000,000,000)는 간선이 없다는 뜻입니다. 이 값을 가중치로 쓰면 간선을 구별할 수 없습니다.
- 정점이 일렬로 이어지면 DFS의 재귀 깊이가 정점 수만큼 늘어납니다. Python에서 예제의 정점 수 제한을 크게 늘리면 `RecursionError`가 날 수 있습니다.

## 언어별 차이

**노드 해제**

C++의 `freeGraph`는 `delete`로 노드를 하나씩 해제합니다. Java와 Python은 쓰지 않는 객체를 가비지 컬렉터가 거둬 가므로 `freeGraph`가 없습니다.

**전역 변수**

`graph_bfs.c`는 그래프 `G`와 큐 `Q`를 전역 변수로 둡니다. Java는 클래스의 `static` 필드로, Python은 모듈 맨 위의 객체로 같은 구조를 만들었습니다.

**인접 행렬 초기화**

Python 버전은 `[[INF] * n for _ in range(n)]`로 행마다 새 리스트를 만듭니다. `[[INF] * n] * n`으로 쓰면 모든 행이 같은 리스트 하나를 가리켜서, `adj[0][1]`을 바꾸면 모든 행의 1번 칸이 함께 바뀝니다.

**인접 행렬 크기**

C 코드는 100×100 `int` 행렬(약 40KB)을 `main`의 지역 변수로 둡니다. C++ 버전은 같은 구조체를 `static`으로 선언해 스택 대신 정적 영역에 두었고, 출력은 같습니다.

## 연습 문제

- [연결 요소 개수 세기 외 2문제](../../practice/10장_그래프/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/10장_그래프/README.md)
