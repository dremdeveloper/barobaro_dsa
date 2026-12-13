# 04장 연결 리스트

| 절 | C 예제 | 결과 |
|---|---|---|
| 04.2 | [단일 연결 리스트](c/singly_linked_list.c) | [출력](results.md#singly_linked_list) |
| 04.3 | [이중 연결 리스트](c/doubly_linked_list.c) | [출력](results.md#doubly_linked_list) |
| 04.4 | [원형 연결 리스트](c/circular_linked_list.c) | [출력](results.md#circular_linked_list) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 단일 연결 리스트 | [C++](cpp/singly_linked_list.cpp) | [Java](java/SinglyLinkedList.java) | [Python](python/singly_linked_list.py) |
| 이중 연결 리스트 | [C++](cpp/doubly_linked_list.cpp) | [Java](java/DoublyLinkedList.java) | [Python](python/doubly_linked_list.py) |
| 원형 연결 리스트 | [C++](cpp/circular_linked_list.cpp) | [Java](java/CircularLinkedList.java) | [Python](python/circular_linked_list.py) |

</details>

## 삭제할 노드의 위치

10과 30 사이에 있는 20을 지우려면 10의 `next`를 어디로 바꿔야 할까요? 종이에 세 노드를 그려 두고 코드를 읽어 보세요.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`singly_linked_list.c`](c/singly_linked_list.c)를 실행합니다.

```sh
python3 run.py singly_linked_list
```

5를 맨 앞에 넣은 뒤 `deleteAt(2, &L)`에서 2를 1로 바꿔 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

위치는 0부터 셉니다. 1번에 있는 10이 빠져 5 다음에 20이 옵니다.

</details>

[포인터](../../syntax/c/11_pointer.c)에 주소를 대입하는 순서가 중요합니다. [삽입 순서를 바꾼 두 그림](../../prompts/ds-simulator/06-pointer-order.md)을 비교하면 노드가 어디서 끊겼는지 찾을 수 있습니다.

## 언어별 차이

**C++**

`malloc`과 `free` 대신 `new`와 `delete`를 씁니다. 노드를 직접 연결하고 끊는 부분은 C와 같습니다.

**Java, Python**

포인터 대신 객체를 가리키는 참조를 씁니다. `free`가 없어서, 리스트에서 떼어 낸 노드는 아무도 가리키지 않게 되면 가비지 컬렉터가 정리합니다. 그래서 `freeList` 함수가 없습니다.

## 연습 문제

- [다항식 덧셈하기](../../practice/04장_연결_리스트/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/04장_연결_리스트/README.md)
