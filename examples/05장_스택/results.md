# 05장 스택 실행 결과

[05장 스택 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

두 예제 모두 마지막에 빈 스택에서 한 번 더 꺼냅니다. `Error: Stack underflow`까지 출력되면 책과 같은 결과입니다.

## array_stack

[크기가 정해진 배열과 `top` 인덱스로 만든 스택](c/array_stack.c)

```sh
python3 run.py array_stack
```

```text
isEmpty: 0
Pop: 3
Pop: 1
isEmpty: 1
Error: Stack underflow
```

## linked_list_stack

[노드를 맨 앞에 붙이고 떼는 연결 리스트 스택](c/linked_list_stack.c)

```sh
python3 run.py linked_list_stack
```

```text
isEmpty: 0
Pop: 3
Pop: 1
isEmpty: 1
Error: Stack underflow
```
