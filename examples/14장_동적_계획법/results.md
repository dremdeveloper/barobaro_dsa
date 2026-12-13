# 14장 동적 계획법 실행 결과

[14장 동적 계획법 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## climb_stairs

[한 번에 1칸 또는 2칸씩 오를 때 n칸 계단을 오르는 방법의 수(메모이제이션)](c/climb_stairs.c)

입력은 [climb_stairs.in](climb_stairs.in)에서 읽습니다.

```sh
python3 run.py climb_stairs
```

```text
계단 수를 입력하세요: 3번째 계단을 오르는 방법: 3
```

입력 파일에서 3을 읽은 결과입니다. 직접 입력하면 키보드로 친 3도 화면에 보일 수 있습니다.

## pebble

[3×5 점수판에서 가로세로로 붙지 않게 조약돌을 놓아 얻는 최대 점수(열마다 dp 배열에 저장)](c/pebble.c)

```sh
python3 run.py pebble
```

```text
최대 점수 합: 35
```

## pebble_prev_curr

[같은 조약돌 문제를 직전 열(prev)과 현재 열(curr) 배열 두 개만으로 푸는 코드](c/pebble_prev_curr.c)

```sh
python3 run.py pebble_prev_curr
```

```text
최대 점수: 35
```

## lcs

[두 문자열 `ABCD`와 `AEBD`의 최장 공통 부분 수열 길이(메모이제이션)](c/lcs.c)

```sh
python3 run.py lcs
```

```text
LCS 길이: 3
```
