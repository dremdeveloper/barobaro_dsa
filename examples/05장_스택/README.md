# 05장 스택

| 절 | C 예제 | 결과 |
|---|---|---|
| 05.2 | [배열로 만든 스택](c/array_stack.c) | [출력](results.md#array_stack) |
| 05.2 | [연결 리스트로 만든 스택](c/linked_list_stack.c) | [출력](results.md#linked_list_stack) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 배열로 만든 스택 | [C++](cpp/array_stack.cpp) | [Java](java/ArrayStack.java) | [Python](python/array_stack.py) |
| 연결 리스트로 만든 스택 | [C++](cpp/linked_list_stack.cpp) | [Java](java/LinkedListStack.java) | [Python](python/linked_list_stack.py) |

</details>

## 마지막 `pop`을 빼면

1과 3을 넣고 세 번 꺼냅니다. 세 번째에는 스택이 비어 있어 `Error: Stack underflow`가 나옵니다. 두 예제 모두 이때 종료 코드 1로 끝납니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`array_stack.c`](c/array_stack.c)를 실행합니다.

```sh
python3 run.py array_stack
```

`main` 끝에 있는 `pop(&S);` 앞에 `//`를 붙여 이 줄을 건너뛰어 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

3과 1은 그대로 나옵니다. 빈 스택에서 꺼내지 않으니 마지막 오류가 사라지고 정상 종료합니다.

</details>

`pop`의 [반환값](../../syntax/c/06_function.c)은 스택에서 꺼낸 수입니다. [후위 표기식을 계산하는 과정](../../prompts/ds-simulator/04-stack-application.md)에서 뺄셈의 두 수가 어느 순서로 나오는지 눈여겨보세요.

## 언어별 차이

**isEmpty 출력**

C의 `isEmpty`는 `int`를 돌려주어 0이나 1이 출력됩니다. C++는 `bool`을 돌려주지만 `cout`이 0과 1로 출력합니다. Java와 Python은 `true`, `True`로 출력되므로 C와 같게 1과 0으로 바꿔 출력합니다.

**메모리 부족 처리**

C의 `malloc`은 실패하면 `NULL`을 돌려주어 직접 확인해야 합니다. C++의 `new`와 Java의 `new`는 실패하면 예외나 오류가 나므로 확인 코드가 없습니다.

**Python**

파이썬 리스트는 `append`와 `pop`만으로 스택이 되지만, 여기서는 C 코드와 비교하기 쉽도록 크기가 정해진 리스트와 `top`으로 만들었습니다.

## 연습 문제

- [2진수 변환하기 외 2문제](../../practice/05장_스택/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/05장_스택/README.md)
