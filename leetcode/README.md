[전체 목차](../README.md) / LeetCode

# 한 장을 읽고 더 풀어 보는 세 문제

책에서 읽은 내용을 다른 문제에 써 보고 싶을 때 풀어 보세요. 02~15장에 Easy와 Medium 문제를 세 개씩 골랐습니다. 책 끝에 실린 문제는 [실전 문제 모음](../practice/README.md)에 따로 있습니다.

**처음이라면** [1480번 문제 요약](02장_자료구조를_위한_C언어_문법/running_sum_of_1d_array/README.md)을 읽고, `[1, 2, 3, 4]`를 왼쪽부터 한 칸씩 더해 보세요. 마지막 합만 구했던 [02장 예제](../examples/02장_자료구조를_위한_C언어_문법/array_sum.c)와 달리 이번에는 중간 합도 남깁니다.

- **장 제목**을 누르면 추천 순서와 문제별 난이도, 한국어 요약으로 이어집니다.
- **문제 번호**를 누르면 LeetCode가 열립니다. 언어를 C, Java, Python3 중 하나로 선택하세요.
- 먼저 직접 풀어 보고, 막히면 문제 폴더의 `hint.md`를 펼쳐 보세요. 시간과 공간 복잡도도 거기서 확인할 수 있습니다.

## 장별 문제

| 장 | 문제 |
|---|---|
| [02장 자료구조를 위한 C언어 문법](02장_자료구조를_위한_C언어_문법/README.md) | [1480](https://leetcode.com/problems/running-sum-of-1d-array/), [344](https://leetcode.com/problems/reverse-string/), [1672](https://leetcode.com/problems/richest-customer-wealth/) |
| [03장 배열의 활용](03장_배열의_활용/README.md) | [88](https://leetcode.com/problems/merge-sorted-array/), [189](https://leetcode.com/problems/rotate-array/), [238](https://leetcode.com/problems/product-of-array-except-self/) |
| [04장 연결 리스트](04장_연결_리스트/README.md) | [206](https://leetcode.com/problems/reverse-linked-list/), [21](https://leetcode.com/problems/merge-two-sorted-lists/), [19](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) |
| [05장 스택](05장_스택/README.md) | [20](https://leetcode.com/problems/valid-parentheses/), [155](https://leetcode.com/problems/min-stack/), [739](https://leetcode.com/problems/daily-temperatures/) |
| [06장 큐](06장_큐/README.md) | [933](https://leetcode.com/problems/number-of-recent-calls/), [232](https://leetcode.com/problems/implement-queue-using-stacks/), [622](https://leetcode.com/problems/design-circular-queue/) |
| [07장 트리](07장_트리/README.md) | [104](https://leetcode.com/problems/maximum-depth-of-binary-tree/), [102](https://leetcode.com/problems/binary-tree-level-order-traversal/), [98](https://leetcode.com/problems/validate-binary-search-tree/) |
| [08장 우선순위 큐와 힙](08장_우선순위_큐와_힙/README.md) | [1046](https://leetcode.com/problems/last-stone-weight/), [703](https://leetcode.com/problems/kth-largest-element-in-a-stream/), [215](https://leetcode.com/problems/kth-largest-element-in-an-array/) |
| [09장 정렬](09장_정렬/README.md) | [912](https://leetcode.com/problems/sort-an-array/), [75](https://leetcode.com/problems/sort-colors/), [56](https://leetcode.com/problems/merge-intervals/) |
| [10장 그래프](10장_그래프/README.md) | [1971](https://leetcode.com/problems/find-if-path-exists-in-graph/), [200](https://leetcode.com/problems/number-of-islands/), [207](https://leetcode.com/problems/course-schedule/) |
| [11장 최단 경로](11장_최단_경로/README.md) | [743](https://leetcode.com/problems/network-delay-time/), [787](https://leetcode.com/problems/cheapest-flights-within-k-stops/), [1334](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) |
| [12장 백트래킹](12장_백트래킹/README.md) | [78](https://leetcode.com/problems/subsets/), [46](https://leetcode.com/problems/permutations/), [39](https://leetcode.com/problems/combination-sum/) |
| [13장 해시](13장_해시/README.md) | [1](https://leetcode.com/problems/two-sum/), [217](https://leetcode.com/problems/contains-duplicate/), [706](https://leetcode.com/problems/design-hashmap/) |
| [14장 동적 계획법](14장_동적_계획법/README.md) | [70](https://leetcode.com/problems/climbing-stairs/), [198](https://leetcode.com/problems/house-robber/), [322](https://leetcode.com/problems/coin-change/) |
| [15장 그리디](15장_그리디/README.md) | [455](https://leetcode.com/problems/assign-cookies/), [860](https://leetcode.com/problems/lemonade-change/), [435](https://leetcode.com/problems/non-overlapping-intervals/) |

## 풀이 코드 쓰는 법

풀이는 LeetCode 제출 창에 그대로 붙여 넣는 형식입니다.

채점기가 함수를 불러 주므로 `main`을 붙이지 않습니다. `ListNode`와 `TreeNode`도 채점기가 준비합니다. 내 컴퓨터에서 실행하려면 호출 코드와 필요한 타입을 직접 준비하세요. `run.py`로 바로 실행하려면 [책의 실전 문제](../practice/README.md)를 이용하세요.


풀이는 모두 문제의 예제 입력과 경계 입력으로 실행해 확인했습니다. C는 `gcc -std=c99 -Wall -Wextra -fsanitize=address,undefined`, Java는 Java 11, Python은 3.8 이상 기준입니다.

## 푸는 순서

장 README의 표에 적은 순서대로 풀기를 권합니다. 앞 문제에서 쓴 방법을 뒤 문제가 이어받도록 골랐습니다.

막히면 바로 hint.md를 보지 말고 [시뮬레이션 프롬프트](../prompts/ds-simulator/README.md)로 예제 입력을 한 단계씩 따라가 봅니다.
