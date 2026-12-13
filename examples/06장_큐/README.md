[전체 목차](../../README.md) / [예제](../README.md) / 06장

# 06장 큐

선형 큐에서 `rear`는 마지막 원소의 자리입니다. 이 장의 원형 큐에서는 다음에 넣을 자리입니다. 두 코드의 초기값부터 비교해 보세요.

**원형 큐의 빈칸**　[circular_queue.c](circular_queue.c) · [실행 결과](results.md#circular_queue)

```sh
python3 run.py circular_queue
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 06.2 | [array_queue.c](array_queue.c) <br> 배열과 front, rear로 만든 선형 큐 | [C++](array_queue.cpp) · [Java](ArrayQueue.java) · [Python](array_queue.py) | [출력](results.md#array_queue) |
| 06.3 | [modulo_index.c](modulo_index.c) <br> 나머지 연산(`%`)으로 인덱스를 배열 처음으로 되돌리기 | [C++](modulo_index.cpp) · [Java](ModuloIndex.java) · [Python](modulo_index.py) | [출력](results.md#modulo_index) |
| 06.3 | [circular_queue.c](circular_queue.c) <br> 나머지 연산으로 배열 끝과 처음을 이어 쓰는 원형 큐 | [C++](circular_queue.cpp) · [Java](CircularQueue.java) · [Python](circular_queue.py) | [출력](results.md#circular_queue) |
| 06.4 | [linked_list_queue.c](linked_list_queue.c) <br> front에서 꺼내고 rear에 붙이는 연결 리스트 큐 | [C++](linked_list_queue.cpp) · [Java](LinkedListQueue.java) · [Python](linked_list_queue.py) | [출력](results.md#linked_list_queue) |

## 한 군데 바꿔 보기

`MAX_SIZE`를 4로 바꾸고 10, 20, 30 뒤에 40도 넣어 보세요.

<details>
<summary>결과와 이유</summary>

40은 들어가지 않습니다. 다음 칸이 `front`와 같으면 큐가 꽉 찼다고 판단합니다. 빈 큐와 구별하려고 한 칸을 비웁니다.

</details>

[문법 02번](../../syntax/c/02_operator.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/05-circular-queue.md) · [실전 문제](../../practice/06장_큐/README.md) · [LeetCode](../../leetcode/06장_큐/README.md)

## 다른 언어로 옮기면서 달라진 점

- **C++의 출력 순서** C의 `printf("Dequeued: %d\n", dequeue(&q));`는 `dequeue`를 먼저 실행하고 출력합니다. 그래서 빈 큐에서는 오류 메시지 줄이 먼저 나오고 그다음 줄에 `Dequeued: -1`이 나옵니다. C++에서 `cout << "Dequeued: " << dequeue(&q);`로 쓰면 C++17부터는 왼쪽부터 차례로 실행되어 `Dequeued: `가 먼저 찍히고 그 뒤에 오류 메시지가 붙습니다. C++ 코드는 이 차이를 피하려고 값을 변수에 먼저 꺼낸 다음 출력합니다.

- **Java, Python** 문자열을 만들 때 `dequeue`가 먼저 불리므로 C와 같은 순서로 출력됩니다. 실제로 큐가 필요할 때는 Java의 `ArrayDeque`, Python의 `collections.deque`를 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 배열과 front, rear로 만들었습니다.

## 입력을 바꿀 때

네 예제 모두 경고 없이 컴파일되고, 출력이 책의 실행 결과와 같습니다.

circular_queue는 `front == rear`를 빈 큐로 보기 때문에, 가득 찬 큐와 구별하려고 칸 하나를 늘 비워 둡니다. 그래서 `MAX_SIZE`가 100이면 원소를 99개까지 넣을 수 있습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 스택](../05장_스택/README.md)　 /　 [다음 장 · 트리](../07장_트리/README.md)
