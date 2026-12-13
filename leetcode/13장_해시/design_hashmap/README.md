# 706. 해시 맵 구현하기

[LeetCode 원문 — Design HashMap](https://leetcode.com/problems/design-hashmap/) (Easy)

언어에 들어 있는 해시 테이블 라이브러리를 쓰지 않고 해시 맵을 직접 만듭니다.

- `put(key, value)`: 키와 값을 저장합니다. 키가 이미 있으면 값을 바꿉니다.
- `get(key)`: 키에 저장된 값을 돌려줍니다. 없으면 -1입니다.
- `remove(key)`: 키가 있으면 지웁니다.

키와 값은 0 이상 10^6 이하입니다.

## 힌트

[같은 버킷에 여러 키를 넣는 방법](hint.md)

<details>
<summary>제출용 코드</summary>

- [C](solution.c)
- [Java](Solution.java)
- [Python](solution.py)

</details>

[13장 해시의 다른 문제](../README.md)
