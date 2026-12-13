# 435. 겹치지 않게 구간 지우기

[LeetCode 원문 — Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) (Medium)

구간 `[start, end]`의 배열이 주어집니다.

남은 구간끼리 서로 겹치지 않도록 지워야 하는 구간의 최소 개수를 돌려줍니다. `[1, 2]`와 `[2, 3]`처럼 끝점만 닿는 것은 겹친 것으로 보지 않습니다. `[[1, 2], [2, 3], [3, 4], [1, 3]]`이면 `[1, 3]` 하나만 지우면 되므로 1입니다.

## 힌트

[남길 구간을 먼저 정하는 방법](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[15장 그리디의 다른 문제](../README.md)
