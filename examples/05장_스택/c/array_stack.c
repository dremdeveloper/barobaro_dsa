// 05.2  빈 스택의 top은 -1입니다. 1과 3을 넣고 세 번 꺼내므로 마지막 오류는 의도한 결과입니다.

#include <stdio.h>
#include <stdlib.h> // exit

#define MAX_SIZE 5 // 스택의 최대 크기 정의

// ❶ 스택 구조체 정의
typedef struct {
  int data[MAX_SIZE];
  int top;
} Stack;

void initialize(Stack* S);
void push(Stack* S, int x);
int pop(Stack* S);
int isEmpty(Stack* S);

// ❷ 스택 초기화
void initialize(Stack* S) {
  S->top = -1;
}

// ❸ 먼저 top을 올립니다. 처음에는 -1에서 0이 되어 첫 칸에 씁니다.
void push(Stack* S, int x) {
  if (S->top >= MAX_SIZE - 1) {
    printf("Error: Stack overflow\n");
    exit(1);
  }
  S->data[++(S->top)] = x;
}

// ❹ 지금 top에 있는 값을 꺼낸 다음 top을 한 칸 내립니다.
int pop(Stack* S) {
  if (isEmpty(S)) {
    printf("Error: Stack underflow\n");
    exit(1);
  }
  return S->data[(S->top)--];
}

// ❺ 스택이 비었는지 확인
int isEmpty(Stack* S) {
  return S->top == -1;
}

int main() {
  Stack S;
  initialize(&S);

  push(&S, 1);
  push(&S, 3);
  printf("isEmpty: %d\n", isEmpty(&S));
  printf("Pop: %d\n", pop(&S));
  printf("Pop: %d\n", pop(&S));
  printf("isEmpty: %d\n", isEmpty(&S));

  pop(&S);

  return 0;
}
