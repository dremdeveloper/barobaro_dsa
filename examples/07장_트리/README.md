[전체 목차](../../README.md) / [예제](../README.md) / 07장

# 07장 트리

트리는 하나인데 출력 순서는 세 가지입니다. 루트 50을 언제 출력하는지만 보면 전위, 중위, 후위의 차이를 알 수 있습니다.

**루트가 찍히는 순서**　[tree_traversal.c](tree_traversal.c) · [실행 결과](results.md#tree_traversal)

```sh
python3 run.py tree_traversal
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 07.2 | [array_tree.c](array_tree.c) <br> 트리를 배열에 담고 인덱스 계산으로 부모와 자식 찾기 | [C++](array_tree.cpp) · [Java](ArrayTree.java) · [Python](array_tree.py) | [출력](results.md#array_tree) |
| 07.2 | [pointer_tree.c](pointer_tree.c) <br> 노드마다 왼쪽, 오른쪽 자식 포인터를 두어 트리 연결하기 | [C++](pointer_tree.cpp) · [Java](PointerTree.java) · [Python](pointer_tree.py) | [출력](results.md#pointer_tree) |
| 07.3 | [tree_traversal.c](tree_traversal.c) <br> 배열로 표현한 트리의 전위, 중위, 후위 순회 | [C++](tree_traversal.cpp) · [Java](TreeTraversal.java) · [Python](tree_traversal.py) | [출력](results.md#tree_traversal) |
| 07.4 | [binary_search_tree.c](binary_search_tree.c) <br> 이진 탐색 트리의 삽입과 탐색 | [C++](binary_search_tree.cpp) · [Java](BinarySearchTree.java) · [Python](binary_search_tree.py) | [출력](results.md#binary_search_tree) |
| 07.5 | [avl_tree.c](avl_tree.c) <br> 회전으로 균형을 맞추는 AVL 트리의 삽입 | [C++](avl_tree.cpp) · [Java](AvlTree.java) · [Python](avl_tree.py) | [출력](results.md#avl_tree) |

## 한 군데 바꿔 보기

`tree`에서 맨 마지막 80을 빈칸을 뜻하는 0으로 바꾸면 후위 순회의 끝은 무엇일까요?

<details>
<summary>결과와 이유</summary>

여전히 50입니다. 왼쪽을 다 보고 오른쪽을 다 본 다음에야 루트를 출력하기 때문입니다.

</details>

[문법 16번](../../syntax/c/16_recursion.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/08-tree-traversal.md) · [실전 문제](../../practice/07장_트리/README.md) · [LeetCode](../../leetcode/07장_트리/README.md)

## 다른 언어로 옮기면서 달라진 점

- **해제** C++ 코드는 `malloc`과 `free` 대신 `new`와 `delete`를 씁니다. Java와 Python은 해제 코드가 없고, 쓰지 않는 노드는 가비지 컬렉터가 정리합니다.

- **avl_tree** C 코드의 `maxHeight` 함수 대신 C++는 `std::max`, Java는 `Math.max`, Python은 `max`를 씁니다. 출력은 C 코드처럼 마지막 줄 끝에 줄바꿈이 없습니다.

## 입력을 바꿀 때

다섯 예제 모두 경고 없이 컴파일되고, 출력이 책의 실행 결과와 같습니다.

`binary_search_tree.c`와 `avl_tree.c`에도 `freeTree`를 덧붙였습니다. 자식부터 해제하는 순서가 후위 순회와 같은 이유를 생각해 보세요.

avl_tree.c의 `insert`는 키 0부터 499까지를 무작위로 넣는 시험 200번에서 모든 노드의 균형 인수가 -1, 0, 1 안에 있었고, 저장된 높이와 실제 높이도 같았습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 큐](../06장_큐/README.md)　 /　 [다음 장 · 우선순위 큐와 힙](../08장_우선순위_큐와_힙/README.md)
