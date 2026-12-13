# 56. 겹치는 구간 합치기

[LeetCode 원문 — Merge Intervals](https://leetcode.com/problems/merge-intervals/) (Medium)

`[시작, 끝]` 모양의 구간 배열이 주어집니다.

겹치는 구간을 모두 합쳐서, 서로 겹치지 않는 구간 배열을 돌려줍니다. `[[1, 3], [2, 6], [8, 10], [15, 18]]`이면 `[[1, 6], [8, 10], [15, 18]]`입니다.

`[1, 4]`와 `[4, 5]`처럼 끝점이 맞닿아도 겹친 것으로 봅니다.

## 힌트

[구간을 시작점 순서로 놓는 이유](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[09장 정렬의 다른 문제](../README.md)
