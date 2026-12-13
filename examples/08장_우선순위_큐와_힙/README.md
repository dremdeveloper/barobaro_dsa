# 08장 우선순위 큐와 힙

| 절 | C 예제 | 결과 |
|---|---|---|
| 08.4 | [최대 힙](c/max_heap.c) | [출력](results.md#max_heap) |
| 08.4 | [우선순위 큐](c/priority_queue.c) | [출력](results.md#priority_queue) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 최대 힙 | [C++](cpp/max_heap.cpp) | [Java](java/MaxHeap.java) | [Python](python/max_heap.py) |
| 우선순위 큐 | [C++](cpp/priority_queue.cpp) | [Java](java/PriorityQueue.java) | [Python](python/priority_queue.py) |

</details>

C에서는 [최대 힙을 실행하는 코드](c/max_heap_demo.c)가 별도 파일에 있습니다. 직접 컴파일할 때는 [두 파일을 함께 지정하세요](#c로-직접-컴파일하기).

## 최댓값을 두 번 조회하면

`pq_extract_max`로 7을 꺼내면 6이 새 최댓값이 됩니다. `pq_maximum`으로 6을 확인한 뒤에도 6은 큐에 남아 있습니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`priority_queue.c`](c/priority_queue.c)를 실행합니다.

```sh
python3 run.py priority_queue
```

마지막 `pq_maximum(&pq)`의 반환값을 출력하는 줄을 한 번 더 써 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

6이 두 번 나옵니다. 큐에서 6을 꺼내지 않았으므로 다시 조회해도 6입니다.

</details>

`PriorityQueue`는 힙과 크기를 하나의 [구조체](../../syntax/c/13_struct.c)에 담습니다. [배열과 트리를 나란히 그리는 질문](../../prompts/ds-simulator/09-heap.md)에 예제의 수를 넣어 보세요.

## C로 직접 컴파일하기

[max_heap.h](c/max_heap.h)는 함수 이름과 인자를 알려 주고, [max_heap.c](c/max_heap.c)에 실제 함수가 있습니다. `08장_우선순위_큐와_힙` 안의 `c` 폴더에서 터미널을 열고 실행할 예제에 맞는 명령을 고르세요.

```sh
gcc -std=c99 -Wall -Wextra max_heap.c max_heap_demo.c -o heap
./heap
```

```sh
gcc -std=c99 -Wall -Wextra max_heap.c priority_queue.c -o queue
./queue
```

[max_heap_demo.c](c/max_heap_demo.c)는 최대 힙을 시험하는 `main`입니다. `priority_queue.c`에도 `main`이 있어 둘을 한꺼번에 컴파일하면 안 됩니다. 네 언어 모두 큐에 원소 1,000개가 차면 더 넣지 않습니다.

## 언어별 차이

**max_heap**

C는 `max_heap_demo.c`에서, 나머지 세 언어는 각 파일 맨 아래에서 힙 함수를 호출합니다. 배열 `4 1 3 2 16 9 10 14 8 7`로 힙을 만들고, 15를 넣고, 최댓값을 하나씩 꺼내 출력합니다.

**priority_queue**

C++, Java, Python 버전은 힙 함수를 파일 안에 함께 넣어서, 다른 파일을 붙이지 않고 바로 실행됩니다. 출력은 C와 같습니다.

**크기를 바꾸는 인자**

C의 `insert(A, &heap_size, x)`는 `heap_size`의 주소를 넘겨 함수 안에서 크기를 바꿉니다. C++는 참조(`int &heap_size`)로 받습니다. Java는 int 변수의 주소를 넘길 수 없어서 원소 하나짜리 배열을 넘기고, Python은 바뀐 크기를 돌려받습니다.

**INT_MIN**

빈 힙에서 꺼낼 때 돌려주는 값입니다. Java는 `Integer.MIN_VALUE`를 쓰고, Python은 정수에 최솟값이 없어서 `-2**31`을 상수로 정해 씁니다.

## 연습 문제

- [K번째로 큰 수 찾기 외 1문제](../../practice/08장_우선순위_큐와_힙/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/08장_우선순위_큐와_힙/README.md)
