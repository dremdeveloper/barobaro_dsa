# 14장 동적 계획법

| 절 | C 예제 | 결과 |
|---|---|---|
| 14.2 | [계단 오르기](c/climb_stairs.c) | [출력](results.md#climb_stairs) |
| 14.3 | [조약돌 놓기](c/pebble.c) | [출력](results.md#pebble) |
| 14.3 | [두 열만 쓰는 조약돌 풀이](c/pebble_prev_curr.c) | [출력](results.md#pebble_prev_curr) |
| 14.4 | [최장 공통 부분 수열](c/lcs.c) | [출력](results.md#lcs) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 계단 오르기 | [C++](cpp/climb_stairs.cpp) | [Java](java/ClimbStairs.java) | [Python](python/climb_stairs.py) |
| 조약돌 놓기 | [C++](cpp/pebble.cpp) | [Java](java/Pebble.java) | [Python](python/pebble.py) |
| 두 열만 쓰는 조약돌 풀이 | [C++](cpp/pebble_prev_curr.cpp) | [Java](java/PebblePrevCurr.java) | [Python](python/pebble_prev_curr.py) |
| 최장 공통 부분 수열 | [C++](cpp/lcs.cpp) | [Java](java/Lcs.java) | [Python](python/lcs.py) |

</details>

계단 수를 바꾸려면 `14장_동적_계획법` 폴더의 [climb_stairs.in](climb_stairs.in)을 여세요. 네 언어 모두 이 파일에 적힌 3을 읽습니다. 1부터 50까지의 정수로 바꿔 보세요.

## 네 칸짜리 계단 오르기

세 칸을 오르는 방법은 1 + 1 + 1, 1 + 2, 2 + 1입니다. 마지막에 한 칸 오른 경우와 두 칸 오른 경우로 나눠 보세요.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`climb_stairs.c`](c/climb_stairs.c)를 실행합니다.

```sh
python3 run.py climb_stairs
```

`python3 run.py climb_stairs --stdin`을 실행하고 4를 입력해 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

마지막에 한 칸을 오르는 경우가 3가지, 두 칸을 오르는 경우가 2가지라 모두 5가지입니다. 같은 계단의 답은 한 번만 계산해 둡니다.

</details>

계단 오르기에서는 [재귀 호출](../../syntax/c/16_recursion.c)로 이미 계산한 값을 다시 만납니다. [표를 한 칸씩 채우는 질문](../../prompts/ds-simulator/14-dp-table.md)에 계단 수 4를 넣고 어떤 값을 꺼내 쓰는지 확인해 보세요.

## 입력을 바꿀 때

- `climb_stairs.c`는 1~50 범위를 벗어난 수나 잘못된 입력을 받으면 안내 문장을 출력하고 종료 코드 1로 끝납니다.
- `lcs.c`는 문자열의 길이를 검사하지 않습니다. `dp` 배열의 범위를 넘지 않도록 각 문자열을 `MAX_LEN`(100) 이내로 정하세요.
- 두 조약돌 예제는 열마다 적어도 하나씩 놓으므로 0 이상의 점수를 쓰세요. 음수가 있으면 한 열을 비워 두는 편이 유리할 수도 있습니다.
- `pebble_prev_curr.c`의 `curr[1]`을 계산할 때 `prev[0]`이 두 번 나옵니다. 같은 값을 두 번 비교해도 최댓값은 같으므로 `pebble.c`처럼 0, 2, 3번 패턴 중에서 고르게 됩니다.

## 언어별 차이

**long long**

`climb_stairs`의 결과는 50칸이면 200억이 넘어서 32비트 `int`에 담기지 않습니다. C++는 C와 같은 `long long`, Java는 64비트인 `long`을 쓰고, Python은 정수 크기에 제한이 없어 따로 신경 쓰지 않습니다.

**입력이 잘못되었을 때**

C의 `scanf(...) != 1` 검사는 C++에서 `!(cin >> n)`, Java에서 `Scanner.hasNextInt()`, Python에서 `int()` 변환이 실패하는 경우로 옮겼습니다. 네 언어 모두 안내 문장을 출력하고 종료 코드 1로 끝납니다.

**max 함수**

`lcs.c`는 `max`를 직접 만들어 씁니다. C++는 `std::max`, Java는 `Math.max`, Python은 내장 `max`가 있어서 따로 만들지 않았습니다.

**문자열**

C의 `const char x[]`와 `strlen`은 C++의 `string`과 `size()`, Java의 `String`과 `length()`, Python의 `str`과 `len()`으로 옮겼습니다.

## 연습 문제

- [동전 개수 최소화하기 외 1문제](../../practice/14장_동적_계획법/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/14장_동적_계획법/README.md)
