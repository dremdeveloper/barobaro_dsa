[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 06장 큐 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## array_queue

[array_queue.c](array_queue.c) · `python3 run.py array_queue`

```text
Enqueued : 10
Enqueued : 20
Enqueued : 30
Dequeued : 10
Dequeued : 20
Dequeued : 30
Error : Queue is empty. Cannot dequeue.
```

마지막 요청은 빈 큐에 보냅니다. 오류 문구가 나와도 정상입니다.

## modulo_index

[modulo_index.c](modulo_index.c) · `python3 run.py modulo_index`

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

[circular_queue.c](circular_queue.c) · `python3 run.py circular_queue`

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

마지막 요청은 빈 큐에 보냅니다. 오류 문구가 나와도 정상입니다.

## linked_list_queue

[linked_list_queue.c](linked_list_queue.c) · `python3 run.py linked_list_queue`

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

마지막 요청은 빈 큐에 보냅니다. 오류 문구가 나와도 정상입니다.
