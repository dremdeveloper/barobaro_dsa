[전체 목차](../../README.md) / [예제](../README.md) / 04장

# 04장 연결 리스트

10과 30 사이에서 20이 빠지면 누가 누구를 가리켜야 할까요? 종이에 네모 세 개를 그리고 화살표를 먼저 고쳐 보세요.

**단일 연결 리스트**　[singly_linked_list.c](singly_linked_list.c) · [실행 결과](results.md#singly_linked_list)

```sh
python3 run.py singly_linked_list
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 04.2 | [singly_linked_list.c](singly_linked_list.c) <br> head와 tail을 둔 단일 연결 리스트의 삽입, 삭제, 조회 | [C++](singly_linked_list.cpp) · [Java](SinglyLinkedList.java) · [Python](singly_linked_list.py) | [출력](results.md#singly_linked_list) |
| 04.3 | [doubly_linked_list.c](doubly_linked_list.c) <br> 앞뒤 링크를 모두 가진 이중 연결 리스트의 삽입, 삭제, 조회 | [C++](doubly_linked_list.cpp) · [Java](DoublyLinkedList.java) · [Python](doubly_linked_list.py) | [출력](results.md#doubly_linked_list) |
| 04.4 | [circular_linked_list.c](circular_linked_list.c) <br> tail 하나만 두는 원형 연결 리스트의 삽입, 삭제, 조회 | [C++](circular_linked_list.cpp) · [Java](CircularLinkedList.java) · [Python](circular_linked_list.py) | [출력](results.md#circular_linked_list) |

## 한 군데 바꿔 보기

5를 맨 앞에 넣은 뒤 `deleteAt(2, &L)`에서 2를 1로 바꿔 보세요.

<details>
<summary>결과와 이유</summary>

위치는 0부터 셉니다. 1번에 있는 10이 빠져 5 다음에 20이 옵니다.

</details>

[문법 11번](../../syntax/c/11_pointer.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/06-pointer-order.md) · [실전 문제](../../practice/04장_연결_리스트/README.md) · [LeetCode](../../leetcode/04장_연결_리스트/README.md)

## 다른 언어로 옮기면서 달라진 점

- **C++** `malloc`과 `free` 대신 `new`와 `delete`를 씁니다. 노드를 직접 연결하고 끊는 부분은 C와 같습니다.

- **Java, Python** 포인터 대신 객체를 가리키는 참조를 씁니다. `free`가 없어서, 리스트에서 떼어 낸 노드는 아무도 가리키지 않게 되면 가비지 컬렉터가 정리합니다. 그래서 `freeList` 함수가 없습니다.

## 입력을 바꿀 때

세 예제 모두 경고 없이 컴파일되고, 출력이 책의 실행 결과와 같습니다. 주소 검사 도구(AddressSanitizer)로 실행해도 메모리 누수나 잘못된 접근이 나오지 않았습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 배열의 활용](../03장_배열의_활용/README.md)　 /　 [다음 장 · 스택](../05장_스택/README.md)
