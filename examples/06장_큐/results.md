# 06장 큐 실행 결과

[06장 큐 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

세 가지 큐 예제는 마지막에 빈 큐에서 한 번 더 꺼냅니다. 이때 나오는 오류 문구도 예상한 출력에 포함됩니다.

## array_queue

[배열과 front, rear로 만든 선형 큐](c/array_queue.c)

```sh
python3 run.py array_queue
```

```text
Enqueued : 10
Enqueued : 20
Enqueued : 30
Dequeued : 10
Dequeued : 20
Dequeued : 30
Error : Queue is empty. Cannot dequeue.
```

## modulo_index

[나머지 연산(`%`)으로 인덱스를 배열 처음으로 되돌리기](c/modulo_index.c)

```sh
python3 run.py modulo_index
```

```text
i = 0, idx = 0, val = 10
i = 1, idx = 1, val = 20
i = 2, idx = 2, val = 30
i = 3, idx = 3, val = 40
i = 4, idx = 0, val = 10
i = 5, idx = 1, val = 20
i = 6, idx = 2, val = 30
i = 7, idx = 3, val = 40
```

## circular_queue

[나머지 연산으로 배열 끝과 처음을 이어 쓰는 원형 큐](c/circular_queue.c)

```sh
python3 run.py circular_queue
```

```text
Enqueued: 10
Enqueued: 20
Enqueued: 30
Dequeued: 10
Dequeued: 20
Dequeued: 30
Error: Queue is empty. Cannot dequeue.
Dequeued: -1
```

## linked_list_queue

[front에서 꺼내고 rear에 붙이는 연결 리스트 큐](c/linked_list_queue.c)

```sh
python3 run.py linked_list_queue
```

```text
Enqueued: 10
Enqueued: 20
Enqueued: 30
Dequeued: 10
Dequeued: 20
Dequeued: 30
Error: Queue is empty. Cannot dequeue.
Dequeued: -1
```
