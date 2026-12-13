# 207. 모든 과목을 수강할 수 있는지 확인하기

[LeetCode 원문 — Course Schedule](https://leetcode.com/problems/course-schedule/) (Medium)

과목이 0부터 numCourses - 1까지 있고, 선수 과목 목록 `prerequisites`가 주어집니다.

`[a, b]`는 b를 먼저 들어야 a를 들을 수 있다는 뜻입니다. 모든 과목을 들을 수 있으면 true, 아니면 false를 돌려줍니다.

`[[1, 0], [0, 1]]`처럼 0을 들으려면 1이 필요하고 1을 들으려면 0이 필요하면 둘 다 들을 수 없습니다.

## 힌트

[지금 들을 수 있는 과목부터 고르기](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[10장 그래프의 다른 문제](../README.md)
