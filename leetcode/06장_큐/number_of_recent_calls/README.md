# 933. 최근 요청 수 세기

[LeetCode 원문 — Number of Recent Calls](https://leetcode.com/problems/number-of-recent-calls/) (Easy)

요청이 들어온 시각 t(밀리초)를 받는 `ping(t)`를 만듭니다.

`ping(t)`는 최근 3000ms 안, 즉 `[t - 3000, t]` 구간에 들어온 요청 수를 돌려줍니다. 지금 들어온 요청도 셉니다. t는 호출할 때마다 커집니다.

`ping(1)`, `ping(100)`, `ping(3001)`, `ping(3002)`를 차례로 부르면 1, 2, 3, 3이 나옵니다. 마지막 호출에서는 구간이 `[2, 3002]`라서 1에 들어온 요청이 빠집니다.

## 힌트

[3초가 지난 요청을 빼는 시점](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[06장 큐의 다른 문제](../README.md)
