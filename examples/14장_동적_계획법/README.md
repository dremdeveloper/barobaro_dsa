[전체 목차](../../README.md) / [예제](../README.md) / 14장

# 14장 동적 계획법

계단 세 칸을 오르는 방법은 1 + 1 + 1, 1 + 2, 2 + 1입니다. 마지막 한 걸음만 지우면 어디에 서 있나요?

**계단 오르는 방법의 수**　[climb_stairs.c](climb_stairs.c) · [실행 결과](results.md#climb_stairs)

```sh
python3 run.py climb_stairs
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 14.2 | [climb_stairs.c](climb_stairs.c) <br> 한 번에 1칸 또는 2칸씩 오를 때 n칸 계단을 오르는 방법의 수(메모이제이션) | [C++](climb_stairs.cpp) · [Java](ClimbStairs.java) · [Python](climb_stairs.py) | [출력](results.md#climb_stairs) |
| 14.3 | [pebble.c](pebble.c) <br> 3×5 점수판에서 가로세로로 붙지 않게 조약돌을 놓아 얻는 최대 점수(열마다 dp 배열에 저장) | [C++](pebble.cpp) · [Java](Pebble.java) · [Python](pebble.py) | [출력](results.md#pebble) |
| 14.3 | [pebble_prev_curr.c](pebble_prev_curr.c) <br> 같은 조약돌 문제를 직전 열(prev)과 현재 열(curr) 배열 두 개만으로 푸는 코드 | [C++](pebble_prev_curr.cpp) · [Java](PebblePrevCurr.java) · [Python](pebble_prev_curr.py) | [출력](results.md#pebble_prev_curr) |
| 14.4 | [lcs.c](lcs.c) <br> 두 문자열 `ABCD`와 `AEBD`의 최장 공통 부분 수열 길이(메모이제이션) | [C++](lcs.cpp) · [Java](Lcs.java) · [Python](lcs.py) | [출력](results.md#lcs) |

[climb_stairs.in](climb_stairs.in)에 계단 수 3이 들어 있습니다. 직접 입력할 때는 1부터 50 사이의 정수를 쓰세요.

## 한 군데 바꿔 보기

`python3 run.py climb_stairs --stdin`을 실행하고 4를 입력해 보세요.

<details>
<summary>결과와 이유</summary>

마지막에 한 칸을 오르는 경우가 3가지, 두 칸을 오르는 경우가 2가지라 모두 5가지입니다. 같은 계단의 답은 한 번만 계산해 둡니다.

</details>

[문법 16번](../../syntax/c/16_recursion.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/14-dp-table.md) · [실전 문제](../../practice/14장_동적_계획법/README.md) · [LeetCode](../../leetcode/14장_동적_계획법/README.md)

## 다른 언어로 옮기면서 달라진 점

- **long long** `climb_stairs`의 결과는 50칸이면 200억이 넘어서 32비트 `int`에 담기지 않습니다. C++는 C와 같은 `long long`, Java는 64비트인 `long`을 쓰고, Python은 정수 크기에 제한이 없어 따로 신경 쓰지 않습니다.

- **입력이 잘못되었을 때** C의 `scanf(...) != 1` 검사는 C++에서 `!(cin >> n)`, Java에서 `Scanner.hasNextInt()`, Python에서 `int()` 변환이 실패하는 경우로 옮겼습니다. 네 언어 모두 안내 문장을 출력하고 종료 코드 1로 끝납니다.

- **max 함수** `lcs.c`는 `max`를 직접 만들어 씁니다. C++는 `std::max`, Java는 `Math.max`, Python은 내장 `max`가 있어서 따로 만들지 않았습니다.

- **문자열** C의 `const char x[]`와 `strlen`은 C++의 `string`과 `size()`, Java의 `String`과 `length()`, Python의 `str`과 `len()`으로 옮겼습니다.

## 입력을 바꿀 때

`climb_stairs.c`에 1부터 50까지 넣은 결과가 피보나치 수열로 따로 계산한 값과 모두 같았고, 0, 51, 숫자가 아닌 입력, 빈 입력에는 안내 문장을 출력하고 종료 코드 1로 끝났습니다.

`lcs.c`는 A, B, C로만 된 무작위 문자열 쌍 400개로 표를 채우는 방식의 LCS와 비교해 모두 같았습니다. 다만 문자열 길이가 `MAX_LEN`(100)보다 긴지 확인하지 않으므로, 더 긴 문자열을 넣으면 `dp` 배열 밖을 건드립니다.

`pebble.c`와 `pebble_prev_curr.c`는 0부터 9까지의 무작위 점수판 200개에서, 가능한 배치를 모두 나열해 구한 최대 점수와 같았습니다. 두 코드는 한 열에 조약돌을 하나도 놓지 않는 경우를 패턴에 넣지 않으므로 점수가 0 이상이라고 가정합니다. 점수에 음수가 섞인 판 100개 중에서는 70개 안팎이 빈 열을 허용한 최댓값과 달랐습니다.

`pebble_prev_curr.c`의 `curr[1]` 줄은 `best_score(prev[0], prev[2], prev[3], prev[0])`처럼 `prev[0]`을 두 번 넘기는데, 네 칸 중 하나가 겹칠 뿐 고르는 대상은 0, 2, 3번 패턴으로 `pebble.c`와 같습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 해시](../13장_해시/README.md)　 /　 [다음 장 · 그리디](../15장_그리디/README.md)
