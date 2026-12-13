# 1334. 거리 안에 이웃이 가장 적은 도시 찾기

[LeetCode 원문 — Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) (Medium)

도시가 0부터 n - 1까지 있고, 양방향 도로 목록 `edges`가 주어집니다. `[u, v, w]`는 u와 v 사이 거리가 w인 도로입니다.

도시마다 최단 거리가 `distanceThreshold` 이하인 다른 도시의 수를 셉니다. 그 수가 가장 적은 도시를 돌려주고, 같은 도시가 여럿이면 번호가 가장 큰 도시를 돌려줍니다.

## 힌트

[모든 도시 쌍의 최단 거리를 구하는 이유](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[11장 최단 경로의 다른 문제](../README.md)
