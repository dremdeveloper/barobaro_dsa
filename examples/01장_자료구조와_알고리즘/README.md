[전체 목차](../../README.md) / [예제](../README.md) / 01장

# 01장 자료구조와 알고리즘

13, 25, 17 중 가장 큰 값은 25입니다. 우리는 한눈에 알 수 있지만 컴퓨터는 어떤 두 값을 먼저 비교할까요?

**세 점수 중 최댓값 찾기**　[find_max.c](find_max.c) · [실행 결과](results.md#find_max)

```sh
python3 run.py find_max
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 01.2 | [find_max.c](find_max.c) <br> 첫 번째 값을 기준으로 최댓값 찾기 | [C++](find_max.cpp) · [Java](FindMax.java) · [Python](find_max.py) | [출력](results.md#find_max) |

## 한 군데 바꿔 보기

`{13, 25, 17}`을 `{-13, -25, -17}`로 바꿔 보세요.

<details>
<summary>결과와 이유</summary>

첫 값에서 시작하면 답은 -13입니다. 최댓값을 0으로 두면 배열에 없는 0이 답이 됩니다. 원소가 N개라면 첫 값 이후 N - 1번 비교합니다. 시간은 O(N), 입력 배열을 뺀 보조 공간은 O(1)입니다.

</details>

[문법 04번](../../syntax/c/04_loop.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/03-algorithm-trace.md)

## 01.3 복잡도까지 읽었다면

책의 `find_max` 함수에 실행을 위한 `main`과 점수 세 개를 붙였습니다. C의 `sizeof(scores) / sizeof(scores[0])`은 배열 전체 크기를 원소 한 개의 크기로 나누어 원소 수를 구합니다. 길이가 0이면 첫 칸을 읽을 수 없으므로 한 개 이상 넣어 주세요.

원소 수를 두 배로 늘린 뒤 비교 횟수를 세어 보세요. [반복문 예제](../../syntax/c/04_loop.c)에서 한 겹과 두 겹의 차이도 볼 수 있습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[다음 장 · 자료구조를 위한 C언어 문법](../02장_자료구조를_위한_C언어_문법/README.md)
