[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 11장 최단 경로 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## dijkstra

[dijkstra.c](dijkstra.c) · [입력](dijkstra.in) · `python3 run.py dijkstra`

```text
0 -> 0 : 0, prev = -1
0 -> 1 : 3, prev = 3
0 -> 2 : 8, prev = 1
0 -> 3 : 2, prev = 0
0 -> 4 : 11, prev = 2
0 -> 5 : 13, prev = 4
```

## bellman_ford

[bellman_ford.c](bellman_ford.c) · [입력](bellman_ford.in) · `python3 run.py bellman_ford`

```text
start vertex: 0
vertex 0: dist = 0, prev = -1
vertex 1: dist = 5, prev = 0
vertex 2: dist = 9, prev = 1
vertex 3: dist = 26, prev = 4
vertex 4: dist = 19, prev = 5
vertex 5: dist = 14, prev = 2
```

## floyd_warshall

[floyd_warshall.c](floyd_warshall.c) · [입력](floyd_warshall.in) · `python3 run.py floyd_warshall`

```text
Shortest distance table
  0   5   8   9
  6   0   3   4
  3   8   0   1
  2   7  10   0
Path: 2 -> 3 -> 0 -> 1
```
