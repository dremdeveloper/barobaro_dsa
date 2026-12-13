[전체 목차](../../README.md) / [예제](../README.md) / 12장

# 12장 백트래킹

1, 2, 3, 4로 5를 만들면 {1, 4}와 {2, 3}이 나옵니다. {4, 1}은 왜 한 번 더 나오지 않을까요?

**합이 5인 부분집합**　[subset_sum.c](subset_sum.c) · [실행 결과](results.md#subset_sum)

```sh
python3 run.py subset_sum
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 12.3 | [subset_sum.c](subset_sum.c) <br> 1부터 N까지의 수 중에서 합이 목푯값이 되는 부분집합 출력(예제는 N = 4, 목푯값 5) | [C++](subset_sum.cpp) · [Java](SubsetSum.java) · [Python](subset_sum.py) | [출력](results.md#subset_sum) |
| 12.4 | [n_queen.c](n_queen.c) <br> N×N 판에 서로 공격하지 않게 퀸 N개를 놓는 모든 방법 출력(예제는 N = 4) | [C++](n_queen.cpp) · [Java](NQueen.java) · [Python](n_queen.py) | [출력](results.md#n_queen) |

## 한 군데 바꿔 보기

`target`을 5에서 6으로 바꿔 보세요. 숫자를 세 개 쓰는 답도 있나요?

<details>
<summary>결과와 이유</summary>

{1, 2, 3}과 {2, 4}가 나옵니다. 한 수를 고르면 그보다 큰 수만 후보에 남겨 같은 집합을 두 번 만들지 않습니다.

</details>

[문법 16번](../../syntax/c/16_recursion.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/13-backtracking.md) · [실전 문제](../../practice/12장_백트래킹/README.md) · [LeetCode](../../leetcode/12장_백트래킹/README.md)

## 다른 언어로 옮기면서 달라진 점

- **배열 초기화** Java의 `boolean` 배열은 `new`로 만들 때 이미 `false`로 채워지지만, C와 같은 흐름을 보이려고 초기화 반복문을 그대로 두었습니다. Python 버전은 `[False] * MAX_N`처럼 처음부터 채운 리스트를 만듭니다.

- **출력 모으기** Java 버전은 출력할 글자를 `StringBuilder`에 모았다가 마지막에 한 번 출력합니다. 해가 많아지는 큰 N에서 `System.out`을 글자마다 부르는 것보다 빠릅니다.

- **정수 나눗셈** `maxRemainingSum`의 `/ 2`는 Python에서 `// 2`로 씁니다. Python의 `/`는 소수가 나오는 나눗셈이기 때문입니다.

## 입력을 바꿀 때

`n_queen.c`의 N을 1부터 10까지 바꿔 실행해 해의 개수를 셌습니다. 1, 0, 0, 2, 10, 4, 40, 92, 352, 724개로, 알려진 N-퀸 해의 개수와 모두 같았습니다. N이 2나 3이면 해가 없어서 아무것도 출력하지 않습니다.

`subset_sum.c`는 N을 1부터 12까지, 목푯값을 -1부터 가능한 최대 합보다 큰 값까지 바꿔 가며 모든 부분집합을 직접 나열한 결과와 비교했고, 빠뜨리거나 더 출력한 부분집합이 없었습니다. 목푯값이 0이면 빈 집합 `{ }`를 하나 출력하고, 음수이면 아무것도 출력하지 않습니다.

두 예제 모두 가지치기 조건이 정답을 잘라 내지 않습니다. `subset_sum`의 ❼에서 `break`로 반복을 끝낼 수 있는 것은 후보를 작은 수부터 차례로 시도하기 때문이고, 후보 순서를 바꾸면 이 `break`는 `continue`로 바꿔야 합니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 최단 경로](../11장_최단_경로/README.md)　 /　 [다음 장 · 해시](../13장_해시/README.md)
