# 07장 트리

| 절 | C 예제 | 결과 |
|---|---|---|
| 07.2 | [배열로 만든 트리](c/array_tree.c) | [출력](results.md#array_tree) |
| 07.2 | [포인터로 만든 트리](c/pointer_tree.c) | [출력](results.md#pointer_tree) |
| 07.3 | [전위, 중위, 후위 순회](c/tree_traversal.c) | [출력](results.md#tree_traversal) |
| 07.4 | [이진 탐색 트리](c/binary_search_tree.c) | [출력](results.md#binary_search_tree) |
| 07.5 | [AVL 트리](c/avl_tree.c) | [출력](results.md#avl_tree) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 배열로 만든 트리 | [C++](cpp/array_tree.cpp) | [Java](java/ArrayTree.java) | [Python](python/array_tree.py) |
| 포인터로 만든 트리 | [C++](cpp/pointer_tree.cpp) | [Java](java/PointerTree.java) | [Python](python/pointer_tree.py) |
| 전위, 중위, 후위 순회 | [C++](cpp/tree_traversal.cpp) | [Java](java/TreeTraversal.java) | [Python](python/tree_traversal.py) |
| 이진 탐색 트리 | [C++](cpp/binary_search_tree.cpp) | [Java](java/BinarySearchTree.java) | [Python](python/binary_search_tree.py) |
| AVL 트리 | [C++](cpp/avl_tree.cpp) | [Java](java/AvlTree.java) | [Python](python/avl_tree.py) |

</details>

## 마지막 노드를 지운 뒤의 후위 순회

같은 트리를 세 가지 순서로 순회합니다. 출력에서 루트인 50을 찾아보면 전위, 중위, 후위 순회의 차이가 보입니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`tree_traversal.c`](c/tree_traversal.c)를 실행합니다.

```sh
python3 run.py tree_traversal
```

`tree`에서 맨 마지막 80을 빈칸을 뜻하는 0으로 바꾸면 후위 순회의 끝은 무엇일까요?

<details>
<summary>실행 결과와 비교하기</summary>

여전히 50입니다. 왼쪽을 다 보고 오른쪽을 다 본 다음에야 루트를 출력하기 때문입니다.

</details>

[재귀 함수](../../syntax/c/16_recursion.c)는 자식 노드를 방문한 뒤 부모로 돌아옵니다. [트리와 호출 스택을 함께 그려 보면](../../prompts/ds-simulator/08-tree-traversal.md) 그때 어느 줄부터 다시 실행하는지 알 수 있습니다.

## 노드를 해제하는 순서

`binary_search_tree.c`와 `avl_tree.c`의 `freeTree`는 왼쪽과 오른쪽 자식을 먼저 해제합니다. 부모를 먼저 해제하면 자식의 주소를 읽을 수 없기 때문입니다. 노드를 해제하는 순서가 후위 순회와 같습니다.

## 언어별 차이

**해제**

C++ 코드는 `malloc`과 `free` 대신 `new`와 `delete`를 씁니다. Java와 Python은 해제 코드가 없고, 쓰지 않는 노드는 가비지 컬렉터가 정리합니다.

**avl_tree**

C 코드의 `maxHeight` 함수 대신 C++는 `std::max`, Java는 `Math.max`, Python은 `max`를 씁니다. 출력은 C 코드처럼 마지막 줄 끝에 줄바꿈이 없습니다.

## 연습 문제

- [배열 트리의 높이와 리프 노드 수 구하기 외 1문제](../../practice/07장_트리/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/07장_트리/README.md)
