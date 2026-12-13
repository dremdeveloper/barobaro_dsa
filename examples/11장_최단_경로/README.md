# 11장 최단 경로

| 절 | C 예제 | 결과 |
|---|---|---|
| 11.2 | [다익스트라](c/dijkstra.c) | [출력](results.md#dijkstra) |
| 11.3 | [벨만-포드](c/bellman_ford.c) | [출력](results.md#bellman_ford) |
| 11.4 | [플로이드-워셜](c/floyd_warshall.c) | [출력](results.md#floyd_warshall) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 다익스트라 | [C++](cpp/dijkstra.cpp) | [Java](java/Dijkstra.java) | [Python](python/dijkstra.py) |
| 벨만-포드 | [C++](cpp/bellman_ford.cpp) | [Java](java/BellmanFord.java) | [Python](python/bellman_ford.py) |
| 플로이드-워셜 | [C++](cpp/floyd_warshall.cpp) | [Java](java/FloydWarshall.java) | [Python](python/floyd_warshall.py) |

</details>

세 예제의 입력 파일(`.in`)은 모두 `11장_최단_경로`에 있습니다. 네 언어가 같은 파일을 읽습니다.

첫 줄에는 정점 수와 간선 수를 쓰고, 이어서 각 간선을 `출발 도착 가중치` 순으로 씁니다. 마지막 줄에는 [다익스트라](dijkstra.in)와 [벨만-포드](bellman_ford.in)는 출발 정점만, [플로이드-워셜](floyd_warshall.in)은 출발 정점과 도착 정점을 씁니다.

## 3번 정점을 지나는 비용을 늘리면

0번에서 1번까지 바로 가면 비용이 4입니다. 3번을 거치면 2 + 1 = 3입니다. 다익스트라의 출력에 `prev = 3`이 찍히는 이유입니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`dijkstra.c`](c/dijkstra.c)를 실행합니다.

```sh
python3 run.py dijkstra
```

`dijkstra.in`의 `3 1 1`을 `3 1 5`로 바꾸면 1번까지의 거리는 얼마일까요?

<details>
<summary>실행 결과와 비교하기</summary>

바로 가는 4가 더 짧습니다. 1번의 이전 정점도 0으로 바뀝니다. 실험이 끝나면 입력 파일을 원래대로 돌려주세요.

</details>

플로이드-워셜의 거리 표는 [2차원 배열](../../syntax/c/08_array_2d.c)입니다. [다익스트라의 거리 표](../../prompts/ds-simulator/12-shortest-path.md)와 비교해 보면 출발 정점이 하나일 때와 여러 개일 때의 차이가 드러납니다.

## 입력을 바꿀 때

다익스트라에는 가중치가 0 이상인 간선만 넣으세요. 벨만-포드는 출발 정점에서 갈 수 있는 음의 순환을 찾습니다.

- 같은 방향의 간선을 두 번 입력하면 마지막 값이 남습니다. 예를 들어 `0 1 3` 다음에 `0 1 9`를 쓰면 비용은 9입니다. 더 짧은 간선을 남기려면 `addEdge`에서 두 값을 비교해야 합니다.
- `0 0 7`처럼 자기 자신에게 가는 간선을 넣으면 거리 표의 대각선에 있던 0을 덮어씁니다.
- `INF`(1,000,000,000)는 간선이 없다는 표시입니다. 경로의 비용이 이 값보다 작도록 입력하세요. C에서 거리와 가중치의 합이 `int` 범위를 넘는지도 주의하세요.

## 언어별 차이

**입력 읽기**

C의 `scanf`처럼 공백과 줄바꿈을 구분하지 않고 정수를 차례로 읽습니다. C++는 `cin >>`, Java는 `BufferedReader`와 `StringTokenizer`, Python은 `sys.stdin.read().split()`으로 읽은 뒤 하나씩 꺼냅니다.

**prev와 next라는 이름**

C 코드의 전역 배열 `prev`, `next`는 C++의 `std::prev`, `std::next`와 이름이 같습니다. 그래서 C++ 버전은 `using namespace std`를 쓰지 않고 `std::cout`처럼 앞에 `std::`를 붙였습니다. Python에서는 `next`가 내장 함수 이름이라 플로이드-워셜의 배열을 `nxt`로 바꿨습니다.

**폭을 맞춘 출력**

플로이드-워셜의 `%3d`는 C++에서 `printf`를 그대로 쓰고, Java는 `String.format("%3d ", ...)`, Python은 `f"{x:3d} "`로 같은 모양을 만듭니다.

**인접 행렬 초기화**

Python 버전은 `[[INF] * n for _ in range(n)]`로 행마다 새 리스트를 만듭니다. 이유는 [10장의 인접 행렬 설명](../10장_그래프/README.md#언어별-차이)에 적었습니다.

## 연습 문제

- [모든 마을에 소식이 전해지는 시간 구하기 외 1문제](../../practice/11장_최단_경로/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/11장_최단_경로/README.md)
