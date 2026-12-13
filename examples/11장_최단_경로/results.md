# 11장 최단 경로 실행 결과

[11장 최단 경로 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## dijkstra

[아직 확정하지 않은 정점 중 거리가 가장 짧은 정점을 하나씩 확정하는 다익스트라](c/dijkstra.c)

입력은 [dijkstra.in](dijkstra.in)에서 읽습니다.

```sh
python3 run.py dijkstra
```

```text
0 -> 0 : 0, prev = -1
0 -> 1 : 3, prev = 3
0 -> 2 : 8, prev = 1
0 -> 3 : 2, prev = 0
0 -> 4 : 11, prev = 2
0 -> 5 : 13, prev = 4
```

## bellman_ford

[모든 간선을 정점 수보다 하나 적은 횟수만큼 완화하고 음의 순환을 찾는 벨만-포드](c/bellman_ford.c)

입력은 [bellman_ford.in](bellman_ford.in)에서 읽습니다.

```sh
python3 run.py bellman_ford
```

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

[중간 정점을 하나씩 늘려 가며 모든 쌍의 거리를 갱신하고 경로를 복원하는 플로이드-워셜](c/floyd_warshall.c)

입력은 [floyd_warshall.in](floyd_warshall.in)에서 읽습니다.

```sh
python3 run.py floyd_warshall
```

```text
Shortest distance table
  0   5   8   9
  6   0   3   4
  3   8   0   1
  2   7  10   0
Path: 2 -> 3 -> 0 -> 1
```
