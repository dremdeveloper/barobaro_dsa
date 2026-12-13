# 08장 우선순위 큐와 힙 실행 결과

[08장 우선순위 큐와 힙 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## max_heap

[최대 힙 만들기, 삽입과 최댓값 꺼내기](c/max_heap.c)

```sh
python3 run.py max_heap
```

```text
build_max_heap: 16 14 10 8 7 9 3 2 4 1
insert 15: 16 15 10 8 14 9 3 2 4 1 7
extract_max: 16 15 14 10 9 8 7 4 3 2 1
empty extract_max: -2147483648
```

## priority_queue

[최대 힙의 삽입과 꺼내기로 만든 우선순위 큐](c/priority_queue.c)

```sh
python3 run.py priority_queue
```

```text
extract_max: 7
maximum: 6
```
