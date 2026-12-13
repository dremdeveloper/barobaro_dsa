# 12장 백트래킹

| 절 | C 예제 | 결과 |
|---|---|---|
| 12.3 | [부분집합의 합](c/subset_sum.c) | [출력](results.md#subset_sum) |
| 12.4 | [N-퀸](c/n_queen.c) | [출력](results.md#n_queen) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 부분집합의 합 | [C++](cpp/subset_sum.cpp) | [Java](java/SubsetSum.java) | [Python](python/subset_sum.py) |
| N-퀸 | [C++](cpp/n_queen.cpp) | [Java](java/NQueen.java) | [Python](python/n_queen.py) |

</details>

## 합이 6인 부분집합

1, 2, 3, 4에서 합이 5가 되는 수를 고르면 {1, 4}와 {2, 3}이 나옵니다. {4, 1}이 따로 출력되지 않는 이유를 생각해 보세요.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`subset_sum.c`](c/subset_sum.c)를 실행합니다.

```sh
python3 run.py subset_sum
```

`target`을 5에서 6으로 바꿔 보세요. 숫자를 세 개 쓰는 답도 있나요?

<details>
<summary>실행 결과와 비교하기</summary>

{1, 2, 3}과 {2, 4}가 나옵니다. 한 수를 고르면 그보다 큰 수만 후보에 남겨 같은 집합을 두 번 만들지 않습니다.

</details>

[재귀 호출](../../syntax/c/16_recursion.c)이 끝난 뒤 어떤 선택을 취소하는지 [호출 트리](../../prompts/ds-simulator/13-backtracking.md)에 표시해 보세요.

## 입력을 바꿀 때

`n_queen.c`에서 N을 1부터 10까지 늘리면 해의 수는 차례로 1, 0, 0, 2, 10, 4, 40, 92, 352, 724개입니다. N이 2나 3일 때는 해가 없어 아무것도 출력하지 않습니다.

`subset_sum.c`의 목푯값이 0이면 빈 집합 `{ }` 하나가 나오고, 음수이면 아무것도 나오지 않습니다. ❼에서 `break`를 쓰는 이유는 후보를 작은 수부터 살피기 때문입니다. 뒤에 더 작은 수가 올 수도 있다면 `continue`로 다음 후보를 확인해야 합니다.

## 언어별 차이

**배열 초기화**

Java의 `boolean` 배열은 `new`로 만들 때 이미 `false`로 채워지지만, C와 같은 흐름을 보이려고 초기화 반복문을 그대로 두었습니다. Python 버전은 `[False] * MAX_N`처럼 처음부터 채운 리스트를 만듭니다.

**출력 모으기**

Java 버전은 출력할 글자를 `StringBuilder`에 모았다가 마지막에 한 번 출력합니다. 해가 많아지는 큰 N에서 `System.out`을 글자마다 부르는 것보다 빠릅니다.

**정수 나눗셈**

`maxRemainingSum`의 `/ 2`는 Python에서 `// 2`로 씁니다. Python의 `/`는 소수가 나오는 나눗셈이기 때문입니다.

## 연습 문제

- [순열 만들기 외 1문제](../../practice/12장_백트래킹/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/12장_백트래킹/README.md)
