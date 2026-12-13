# 1046. 마지막 돌의 무게

[LeetCode 원문 — Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) (Easy)

돌의 무게 배열 `stones`가 주어집니다.

매번 가장 무거운 돌 두 개를 꺼내 부딪칩니다. 무게가 y ≥ x일 때, 같으면 둘 다 사라지고 다르면 무게 y - x인 돌 하나가 남습니다. 돌이 하나 이하로 남을 때까지 반복하고, 남은 돌의 무게를 돌려줍니다. 남은 돌이 없으면 0입니다.

`[2, 7, 4, 1, 8, 1]`이면 8과 7이 부딪쳐 1이 남고, 이런 식으로 계속해 마지막에 1이 남습니다.

## 힌트

[가장 무거운 두 돌을 계속 찾는 방법](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[08장 우선순위 큐와 힙의 다른 문제](../README.md)
