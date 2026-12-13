# 04장 연결 리스트 실행 결과

[04장 연결 리스트 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## singly_linked_list

[head와 tail을 둔 단일 연결 리스트의 삽입, 삭제, 조회](c/singly_linked_list.c)

```sh
python3 run.py singly_linked_list
```

```text
L: [10->20->30] (head:10, tail:30)
L: [5->10->20->30] (head:5, tail:30)
L: [5->10->30] (head:5, tail:30)
L: [10->30] (head:10, tail:30)
```

## doubly_linked_list

[앞뒤 링크를 모두 가진 이중 연결 리스트의 삽입, 삭제, 조회](c/doubly_linked_list.c)

```sh
python3 run.py doubly_linked_list
```

```text
L: [10<->20<->30] (head:10, tail:30)
L: [5<->10<->20<->30] (head:5, tail:30)
L: [5<->10<->20] (head:5, tail:20)
L: [10<->20] (head:10, tail:20)
```

## circular_linked_list

[tail 하나만 두는 원형 연결 리스트의 삽입, 삭제, 조회](c/circular_linked_list.c)

```sh
python3 run.py circular_linked_list
```

```text
L: [10->20->30] (tail:30)
L: [5->10->20->30] (tail:30)
L: [5->10->20] (tail:20)
L: [10->20] (tail:20)
```
