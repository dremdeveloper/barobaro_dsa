[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 08장 우선순위 큐와 힙 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## max_heap

[max_heap.c](max_heap.c) · `python3 run.py max_heap`

```text
build_max_heap: 16 14 10 8 7 9 3 2 4 1
insert 15: 16 15 10 8 14 9 3 2 4 1 7
extract_max: 16 15 14 10 9 8 7 4 3 2 1
empty extract_max: -2147483648
```

## priority_queue

[priority_queue.c](priority_queue.c) · `python3 run.py priority_queue`

```text
extract_max: 7
maximum: 6
```
