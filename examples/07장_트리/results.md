# 07장 트리 실행 결과

[07장 트리 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## array_tree

[트리를 배열에 담고 인덱스 계산으로 부모와 자식 찾기](c/array_tree.c)

```sh
python3 run.py array_tree
```

```text
노드 4(인덱스 1) 왼쪽 자식: 13 오른쪽 자식: 7
노드 13(인덱스 2) 부모: 4 왼쪽 자식: 2 오른쪽 자식: 9
노드 7(인덱스 3) 부모: 4
노드 2(인덱스 4) 부모: 13
노드 9(인덱스 5) 부모: 13
```

## pointer_tree

[노드마다 왼쪽, 오른쪽 자식 포인터를 두어 트리 연결하기](c/pointer_tree.c)

```sh
python3 run.py pointer_tree
```

```text
노드 4 왼쪽 자식: 2, 오른쪽 자식: 5
노드 2 왼쪽 자식: 1, 오른쪽 자식: 3
노드 5 왼쪽 자식: NULL, 오른쪽 자식: 7
노드 3 왼쪽 자식: NULL, 오른쪽 자식: NULL
```

## tree_traversal

[배열로 표현한 트리의 전위, 중위, 후위 순회](c/tree_traversal.c)

```sh
python3 run.py tree_traversal
```

```text
전위 순회: 50 30 20 40 70 60 80
중위 순회: 20 30 40 50 60 70 80
후위 순회: 20 40 30 60 80 70 50
```

## binary_search_tree

[이진 탐색 트리의 삽입과 탐색](c/binary_search_tree.c)

```sh
python3 run.py binary_search_tree
```

```text
현재 트리 구성 (중위 순회): 20 30 40 50 60 70 80
탐색 결과 : 40를 찾았습니다.
```

## avl_tree

[회전으로 균형을 맞추는 AVL 트리의 삽입](c/avl_tree.c)

```sh
python3 run.py avl_tree
```

```text
전위 순회 결과 :
20 10 40 30 50
```
