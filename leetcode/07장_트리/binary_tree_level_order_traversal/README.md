[LeetCode](../../README.md) / [이 장의 세 문제](../README.md) · [책 예제](../../../examples/07장_트리/README.md)

# 102. Binary Tree Level Order Traversal

Medium, [LeetCode 문제](https://leetcode.com/problems/binary-tree-level-order-traversal/)

## 문제 요약

이진 트리의 root가 주어집니다.

노드 값을 층(level)별로, 각 층 안에서는 왼쪽에서 오른쪽 순서로 모아 2차원 리스트로 돌려줍니다.

```text
      3
     / \        결과: [[3], [9, 20], [15, 7]]
    9   20
       /  \
      15   7
```

## 풀이가 필요할 때

- [hint.md](hint.md): 이 방법을 고른 근거, 함정, 요구하는 복잡도, 우리 코드의 복잡도. 직접 풀어 본 뒤에 열어 보세요.
- [solution.c](solution.c): C 풀이
- [Solution.java](Solution.java): Java 풀이
- [solution.py](solution.py): Python 풀이
