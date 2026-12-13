# 102. 이진 트리를 층별로 읽기

[LeetCode 원문 — Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) (Medium)

이진 트리의 root가 주어집니다.

노드 값을 층(level)별로, 각 층 안에서는 왼쪽에서 오른쪽 순서로 모아 2차원 리스트로 돌려줍니다.

```text
      3
     / \        결과: [[3], [9, 20], [15, 7]]
    9   20
       /  \
      15   7
```

## 힌트

[한 층이 끝나는 지점을 찾는 방법](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[07장 트리의 다른 문제](../README.md)
