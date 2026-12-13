[이 장으로](README.md) · [실행 준비](../../guide/start.md)

# 04장 연결 리스트 실행 결과

C로 실행한 결과입니다. 줄 끝 공백은 생략했습니다. 명령은 `run.py`가 있는 첫 폴더에서 실행하세요.

## singly_linked_list

[singly_linked_list.c](singly_linked_list.c) · `python3 run.py singly_linked_list`

```text
L: [10->20->30] (head:10, tail:30)
L: [5->10->20->30] (head:5, tail:30)
L: [5->10->30] (head:5, tail:30)
L: [10->30] (head:10, tail:30)
```

## doubly_linked_list

[doubly_linked_list.c](doubly_linked_list.c) · `python3 run.py doubly_linked_list`

```text
L: [10<->20<->30] (head:10, tail:30)
L: [5<->10<->20<->30] (head:5, tail:30)
L: [5<->10<->20] (head:5, tail:20)
L: [10<->20] (head:10, tail:20)
```

## circular_linked_list

[circular_linked_list.c](circular_linked_list.c) · `python3 run.py circular_linked_list`

```text
L: [10->20->30] (tail:30)
L: [5->10->20->30] (tail:30)
L: [5->10->20] (tail:20)
L: [10->20] (tail:20)
```
