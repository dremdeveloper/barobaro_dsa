# 703. 새 값이 올 때마다 k번째 큰 수 찾기

[LeetCode 원문 — Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) (Easy)

정수 k와 처음 값들 `nums`로 객체를 만듭니다.

이후 `add(val)`로 값이 하나씩 들어올 때마다, 지금까지 들어온 모든 값 중 k번째로 큰 값을 돌려줍니다. 같은 값도 따로 셉니다.

k = 3, nums = `[4, 5, 8, 2]`이면 `add(3)`은 4, `add(5)`는 5, `add(10)`은 5를 돌려줍니다.

## 힌트

[가장 큰 k개만 남겨 두기](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[08장 우선순위 큐와 힙의 다른 문제](../README.md)
