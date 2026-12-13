# 06장 큐

| 절 | C 예제 | 결과 |
|---|---|---|
| 06.2 | [선형 큐](c/array_queue.c) | [출력](results.md#array_queue) |
| 06.3 | [인덱스를 처음으로 되돌리기](c/modulo_index.c) | [출력](results.md#modulo_index) |
| 06.3 | [원형 큐](c/circular_queue.c) | [출력](results.md#circular_queue) |
| 06.4 | [연결 리스트로 만든 큐](c/linked_list_queue.c) | [출력](results.md#linked_list_queue) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 선형 큐 | [C++](cpp/array_queue.cpp) | [Java](java/ArrayQueue.java) | [Python](python/array_queue.py) |
| 인덱스를 처음으로 되돌리기 | [C++](cpp/modulo_index.cpp) | [Java](java/ModuloIndex.java) | [Python](python/modulo_index.py) |
| 원형 큐 | [C++](cpp/circular_queue.cpp) | [Java](java/CircularQueue.java) | [Python](python/circular_queue.py) |
| 연결 리스트로 만든 큐 | [C++](cpp/linked_list_queue.cpp) | [Java](java/LinkedListQueue.java) | [Python](python/linked_list_queue.py) |

</details>

## 네 칸짜리 원형 큐

선형 큐의 `rear`는 마지막 원소를, 여기서 구현한 원형 큐의 `rear`는 다음에 넣을 자리를 가리킵니다. 두 코드에서 `rear`의 초깃값부터 비교해 보세요.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`circular_queue.c`](c/circular_queue.c)를 실행합니다.

```sh
python3 run.py circular_queue
```

`MAX_SIZE`를 4로 바꾸고 10, 20, 30 뒤에 40도 넣어 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

40은 들어가지 않습니다. 다음 칸이 `front`와 같으면 큐가 꽉 찼다고 판단합니다. 빈 큐와 구별하려고 한 칸을 비웁니다.

</details>

[나머지 연산](../../syntax/c/02_operator.c)을 쓰면 마지막 칸 다음에 다시 0번 칸으로 돌아옵니다. [원형 큐를 그리는 질문](../../prompts/ds-simulator/05-circular-queue.md)을 쓸 때는 `front`와 `rear`의 뜻을 이 예제와 맞추세요.

## 입력을 바꿀 때

원형 큐는 `front == rear`이면 비어 있다고 판단합니다. 가득 찬 상태와 구별하려고 한 칸을 비워 두므로 `MAX_SIZE`가 100이면 원소를 99개까지 담을 수 있습니다.

## 언어별 차이

**C++의 출력 순서**

C의 `printf("Dequeued: %d\n", dequeue(&q));`는 `dequeue`를 먼저 실행하고 출력합니다. 그래서 빈 큐에서는 오류 메시지 줄이 먼저 나오고 그다음 줄에 `Dequeued: -1`이 나옵니다. C++에서 `cout << "Dequeued: " << dequeue(&q);`로 쓰면 C++17부터는 왼쪽부터 차례로 실행되어 `Dequeued: `가 먼저 찍히고 그 뒤에 오류 메시지가 붙습니다. C++ 코드는 이 차이를 피하려고 값을 변수에 먼저 꺼낸 다음 출력합니다.

**Java, Python**

문자열을 만들 때 `dequeue`가 먼저 불리므로 C와 같은 순서로 출력됩니다. 실제로 큐가 필요할 때는 Java의 `ArrayDeque`, Python의 `collections.deque`를 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 배열과 front, rear로 만들었습니다.

## 연습 문제

- [공용 프린터 대기열 처리하기](../../practice/06장_큐/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/06장_큐/README.md)
