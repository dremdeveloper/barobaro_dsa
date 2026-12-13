[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 07장 트리 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## array_tree

[array_tree.c](array_tree.c) · `python3 run.py array_tree`

```text
노드 4(인덱스 1) 왼쪽 자식: 13 오른쪽 자식: 7
노드 13(인덱스 2) 부모: 4 왼쪽 자식: 2 오른쪽 자식: 9
노드 7(인덱스 3) 부모: 4
노드 2(인덱스 4) 부모: 13
노드 9(인덱스 5) 부모: 13
```

## pointer_tree

[pointer_tree.c](pointer_tree.c) · `python3 run.py pointer_tree`

```text
노드 4 왼쪽 자식: 2, 오른쪽 자식: 5
노드 2 왼쪽 자식: 1, 오른쪽 자식: 3
노드 5 왼쪽 자식: NULL, 오른쪽 자식: 7
노드 3 왼쪽 자식: NULL, 오른쪽 자식: NULL
```

## tree_traversal

[tree_traversal.c](tree_traversal.c) · `python3 run.py tree_traversal`

```text
전위 순회: 50 30 20 40 70 60 80
중위 순회: 20 30 40 50 60 70 80
후위 순회: 20 40 30 60 80 70 50
```

## binary_search_tree

[binary_search_tree.c](binary_search_tree.c) · `python3 run.py binary_search_tree`

```text
현재 트리 구성 (중위 순회): 20 30 40 50 60 70 80
탐색 결과 : 40를 찾았습니다.
```

## avl_tree

[avl_tree.c](avl_tree.c) · `python3 run.py avl_tree`

```text
전위 순회 결과 :
20 10 40 30 50
```
