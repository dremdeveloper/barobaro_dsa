[전체 목차](../../README.md) / [예제](../README.md) / 08장

# 08장 우선순위 큐와 힙

7을 한 번 꺼낸 다음에는 어떤 값이 맨 위에 남을까요? `maximum`은 제일 큰 값을 보여 주고, `extract_max`는 그 값을 꺼냅니다.

**가장 큰 값 꺼내기**　[priority_queue.c](priority_queue.c) · [실행 결과](results.md#priority_queue)

```sh
python3 run.py priority_queue
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 08.4 | [max_heap.c](max_heap.c) <br> 최대 힙의 힙화(`max_heapify`), 힙 만들기, 삽입, 최댓값 꺼내기 | [C++](max_heap.cpp) · [Java](MaxHeap.java) · [Python](max_heap.py) | [출력](results.md#max_heap) |
| 08.4 | [priority_queue.c](priority_queue.c) <br> 최대 힙의 삽입과 꺼내기로 만든 우선순위 큐 | [C++](priority_queue.cpp) · [Java](PriorityQueue.java) · [Python](priority_queue.py) | [출력](results.md#priority_queue) |

C는 [최대 힙을 실행하는 코드](max_heap_demo.c)를 따로 두었습니다. [두 파일을 함께 컴파일하는 법](#c로-직접-컴파일하기)을 확인하세요.

## 한 군데 바꿔 보기

마지막 `pq_maximum(&pq)`을 출력하는 줄을 한 번 더 써 보세요.

<details>
<summary>결과와 이유</summary>

6이 두 번 나옵니다. 큐에서 6을 꺼내지 않았으므로 그다음에 물어도 6입니다.

</details>

[문법 13번](../../syntax/c/13_struct.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/09-heap.md) · [실전 문제](../../practice/08장_우선순위_큐와_힙/README.md) · [LeetCode](../../leetcode/08장_우선순위_큐와_힙/README.md)

## 다른 언어로 옮기면서 달라진 점

- **max_heap** C는 `max_heap_demo.c`에서, 나머지 세 언어는 각 파일 맨 아래에서 힙 함수를 호출합니다. 배열 `4 1 3 2 16 9 10 14 8 7`로 힙을 만들고, 15를 넣고, 최댓값을 하나씩 꺼내 출력합니다.

- **priority_queue** C++, Java, Python 버전은 힙 함수를 파일 안에 함께 넣어서, 다른 파일을 붙이지 않고 바로 실행됩니다. 출력은 C와 같습니다.

- **크기를 바꾸는 인자** C의 `insert(A, &heap_size, x)`는 `heap_size`의 주소를 넘겨 함수 안에서 크기를 바꿉니다. C++는 참조(`int &heap_size`)로 받습니다. Java는 int 변수의 주소를 넘길 수 없어서 원소 하나짜리 배열을 넘기고, Python은 바뀐 크기를 돌려받습니다.

- **INT_MIN** 빈 힙에서 꺼낼 때 돌려주는 값입니다. Java는 `Integer.MIN_VALUE`를 쓰고, Python은 정수에 최솟값이 없어서 `-2**31`을 상수로 정해 씁니다.

## C로 직접 컴파일하기

[max_heap.h](max_heap.h)는 함수 이름과 인자를 알려 주고, [max_heap.c](max_heap.c)에 실제 함수가 있습니다. 아래에서 실행하려는 조합 하나만 고르세요. 두 명령은 이 폴더에서 실행합니다.

```sh
gcc -std=c99 -Wall -Wextra max_heap.c max_heap_demo.c -o heap
./heap
```

```sh
gcc -std=c99 -Wall -Wextra max_heap.c priority_queue.c -o queue
./queue
```

[max_heap_demo.c](max_heap_demo.c)는 최대 힙을 시험하는 `main`입니다. `priority_queue.c`에도 `main`이 있어 둘을 한꺼번에 컴파일하면 안 됩니다. 네 언어 모두 큐에 원소 1,000개가 차면 더 넣지 않습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 트리](../07장_트리/README.md)　 /　 [다음 장 · 정렬](../09장_정렬/README.md)
