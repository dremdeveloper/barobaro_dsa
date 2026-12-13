[전체 목차](../../README.md) / [예제](../README.md) / 11장

# 11장 최단 경로

0번에서 1번까지 바로 가면 비용이 4입니다. 3번을 지나면 2 + 1입니다. 결과에서 `prev = 3`이 보이는 줄을 찾아보세요.

**우회하면 더 짧은 길**　[dijkstra.c](dijkstra.c) · [실행 결과](results.md#dijkstra)

```sh
python3 run.py dijkstra
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 11.2 | [dijkstra.c](dijkstra.c) <br> 아직 확정하지 않은 정점 중 거리가 가장 짧은 정점을 하나씩 확정하는 다익스트라 | [C++](dijkstra.cpp) · [Java](Dijkstra.java) · [Python](dijkstra.py) | [출력](results.md#dijkstra) |
| 11.3 | [bellman_ford.c](bellman_ford.c) <br> 모든 간선을 정점 수보다 하나 적은 횟수만큼 완화하고 음의 순환을 찾는 벨만-포드 | [C++](bellman_ford.cpp) · [Java](BellmanFord.java) · [Python](bellman_ford.py) | [출력](results.md#bellman_ford) |
| 11.4 | [floyd_warshall.c](floyd_warshall.c) <br> 중간 정점을 하나씩 늘려 가며 모든 쌍의 거리를 갱신하고 경로를 복원하는 플로이드-워셜 | [C++](floyd_warshall.cpp) · [Java](FloydWarshall.java) · [Python](floyd_warshall.py) | [출력](results.md#floyd_warshall) |

세 입력 파일의 첫 줄은 정점 수와 간선 수입니다. 다음 줄부터 한 줄에 `출발 도착 가중치`를 적습니다. 마지막 줄은 출발 정점입니다. 플로이드-워셜만 출발과 도착을 함께 씁니다. [다익스트라](dijkstra.in) · [벨만-포드](bellman_ford.in) · [플로이드-워셜](floyd_warshall.in)

## 한 군데 바꿔 보기

`dijkstra.in`의 `3 1 1`을 `3 1 5`로 바꾸면 1번까지의 거리는 얼마일까요?

<details>
<summary>결과와 이유</summary>

바로 가는 4가 더 짧습니다. 1번의 이전 정점도 0으로 바뀝니다. 실험이 끝나면 입력 파일을 원래대로 돌려주세요.

</details>

[문법 08번](../../syntax/c/08_array_2d.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/12-shortest-path.md) · [실전 문제](../../practice/11장_최단_경로/README.md) · [LeetCode](../../leetcode/11장_최단_경로/README.md)

## 다른 언어로 옮기면서 달라진 점

- **입력 읽기** C의 `scanf`처럼 공백과 줄바꿈을 구분하지 않고 정수를 차례로 읽습니다. C++는 `cin >>`, Java는 `BufferedReader`와 `StringTokenizer`, Python은 `sys.stdin.read().split()`으로 읽은 뒤 하나씩 꺼냅니다.

- **prev와 next라는 이름** C 코드의 전역 배열 `prev`, `next`는 C++의 `std::prev`, `std::next`와 이름이 같습니다. 그래서 C++ 버전은 `using namespace std`를 쓰지 않고 `std::cout`처럼 앞에 `std::`를 붙였습니다. Python에서는 `next`가 내장 함수 이름이라 플로이드-워셜의 배열을 `nxt`로 바꿨습니다.

- **폭을 맞춘 출력** 플로이드-워셜의 `%3d`는 C++에서 `printf`를 그대로 쓰고, Java는 `String.format("%3d ", ...)`, Python은 `f"{x:3d} "`로 같은 모양을 만듭니다.

- **인접 행렬 초기화** Python 버전은 `[[INF] * n for _ in range(n)]`로 행마다 새 리스트를 만듭니다. 이유는 [10장 README](../10장_그래프/README.md#다른-언어로-옮기면서-달라진-점)에 적었습니다.

## 입력을 바꿀 때

정점 1개부터 8개까지의 무작위 그래프 600개를 만들어 세 C 프로그램의 결과를 따로 계산한 최단 거리와 비교했습니다. 절반은 음수 가중치를 섞었고, 다익스트라에는 음수가 없는 그래프만 넣었습니다. 거리, 음의 순환 판정, 플로이드-워셜이 복원한 경로의 길이가 모두 맞았습니다. 벨만-포드는 출발 정점에서 갈 수 있는 음의 순환만 찾는데, 이것은 알고리즘의 정의대로입니다.

세 예제 모두 같은 두 정점 사이에 간선이 두 번 들어오면 가장 짧은 간선이 아니라 나중에 들어온 간선만 남습니다. 예를 들어 `0 1 3` 다음에 `0 1 9`가 오면 0에서 1로 가는 비용은 9가 됩니다. 입력에 중복 간선이 있을 수 있다면 `addEdge`에서 더 작은 값만 저장하도록 바꿔야 합니다.

자기 자신으로 가는 간선(예: `0 0 7`)을 넣으면 `initGraph`가 넣어 둔 0을 덮어써서, 플로이드-워셜의 거리 표에서 0번 정점에서 0번 정점까지의 거리가 0이 아니라 7로 나옵니다.

가중치가 정확히 `INF`(1,000,000,000)인 간선은 간선이 없는 것으로 처리됩니다. 또 거리와 가중치를 더할 때 `int` 범위를 넘는지 확인하지 않으므로, 가중치가 10억에 가까운 큰 그래프에서는 덧셈이 넘칠 수 있습니다. 책의 입력 범위에서는 문제가 없습니다.

C 예제에서는 입력을 모두 읽었는지 검사합니다. `dijkstra.c`는 정점 수와 번호, 음의 가중치도 검사합니다. 처음에는 이 폴더의 입력 파일에서 가중치 한 개만 바꿔 보세요.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 그래프](../10장_그래프/README.md)　 /　 [다음 장 · 백트래킹](../12장_백트래킹/README.md)
