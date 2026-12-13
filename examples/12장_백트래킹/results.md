# 12장 백트래킹 실행 결과

[12장 백트래킹 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## subset_sum

[1부터 N까지의 수 중에서 합이 목푯값이 되는 부분집합 출력(예제는 N = 4, 목푯값 5)](c/subset_sum.c)

```sh
python3 run.py subset_sum
```

```text
{ 1 4 }
{ 2 3 }
```

## n_queen

[N×N 판에 서로 공격하지 않게 퀸 N개를 놓는 모든 방법 출력(예제는 N = 4)](c/n_queen.c)

```sh
python3 run.py n_queen
```

```text
.Q..
...Q
Q...
..Q.

..Q.
Q...
...Q
.Q..
```
