[전체 목차](../../README.md) / [예제](../README.md) / 05장

# 05장 스택

1을 넣고, 3을 넣고, 세 번 꺼냅니다. 세 번째에는 줄 것이 없습니다. 마지막 `Error: Stack underflow`까지 나오면 예제를 끝까지 읽은 셈입니다.

**배열 스택**　[array_stack.c](array_stack.c) · [실행 결과](results.md#array_stack)

```sh
python3 run.py array_stack
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 05.2 | [array_stack.c](array_stack.c) <br> 크기가 정해진 배열과 `top` 인덱스로 만든 스택 | [C++](array_stack.cpp) · [Java](ArrayStack.java) · [Python](array_stack.py) | [출력](results.md#array_stack) |
| 05.2 | [linked_list_stack.c](linked_list_stack.c) <br> 노드를 맨 앞에 붙이고 떼는 연결 리스트 스택 | [C++](linked_list_stack.cpp) · [Java](LinkedListStack.java) · [Python](linked_list_stack.py) | [출력](results.md#linked_list_stack) |

## 한 군데 바꿔 보기

`main` 끝에서 출력문 없이 혼자 있는 `pop(&S);` 한 줄만 주석으로 바꿔 보세요.

<details>
<summary>결과와 이유</summary>

3과 1은 그대로 나옵니다. 빈 스택에서 꺼내지 않으니 마지막 오류가 사라지고 정상 종료합니다.

</details>

[문법 06번](../../syntax/c/06_function.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/04-stack-application.md) · [실전 문제](../../practice/05장_스택/README.md) · [LeetCode](../../leetcode/05장_스택/README.md)

## 다른 언어로 옮기면서 달라진 점

- **isEmpty 출력** C의 `isEmpty`는 `int`를 돌려주어 0이나 1이 출력됩니다. C++는 `bool`을 돌려주지만 `cout`이 0과 1로 출력합니다. Java와 Python은 `true`, `True`로 출력되므로 C와 같게 1과 0으로 바꿔 출력합니다.

- **메모리 부족 처리** C의 `malloc`은 실패하면 `NULL`을 돌려주어 직접 확인해야 합니다. C++의 `new`와 Java의 `new`는 실패하면 예외나 오류가 나므로 확인 코드가 없습니다.

- **Python** 파이썬 리스트는 `append`와 `pop`만으로 스택이 되지만, 여기서는 C 코드와 비교하기 쉽도록 크기가 정해진 리스트와 `top`으로 만들었습니다.

## 입력을 바꿀 때

두 예제 모두 마지막 `pop`이 빈 스택에서 꺼내므로 `Error: Stack underflow`를 출력하고 종료 코드 1로 끝납니다. 책의 실행 결과와 같고, 빈 스택을 처리하는 모습을 보여 주려는 의도된 동작입니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 연결 리스트](../04장_연결_리스트/README.md)　 /　 [다음 장 · 큐](../06장_큐/README.md)
