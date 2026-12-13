// 05장 실전 03  후위 표기식 계산하기
// 뺄셈을 계산할 때 스택에서 먼저 나온 수는 어느 쪽 피연산자일까요?

#include <ctype.h>
#include <stdio.h>
#include <string.h>

// 한 자리 양의 정수와 이항 연산자만 있는 식을 읽습니다. 공백 포함 최대 1,000자입니다.
#define LIMIT 1000

static int priority(char op) {
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

static int convert(const char *input, char *output) {
    char ops[LIMIT];
    int size = 0, count = 0;
    for (int i = 0; input[i]; i++) {
        char c = input[i];
        if (isspace((unsigned char)c)) continue;
        if (c >= '1' && c <= '9') {
            output[count++] = c;
        } else if (c == '(') {
            ops[size++] = c;
        } else if (c == ')') {
            while (size && ops[size - 1] != '(') output[count++] = ops[--size];
            if (!size) return 0;
            size--;  // 짝을 찾은 여는 괄호도 버립니다.
        } else {
            if (!priority(c)) return 0;
            // 8 - 3 - 2에서 왼쪽 뺄셈이 먼저입니다. 우선순위가 같아도 꺼냅니다.
            while (size && priority(ops[size - 1]) >= priority(c)) {
                output[count++] = ops[--size];
            }
            ops[size++] = c;
        }
    }
    while (size) {
        if (ops[size - 1] == '(') return 0;
        output[count++] = ops[--size];
    }
    output[count] = '\0';
    return 1;
}

static int evaluate(const char *postfix, long long *result) {
    long long stack[LIMIT];
    int size = 0;
    for (int i = 0; postfix[i]; i++) {
        char c = postfix[i];
        if (c >= '1' && c <= '9') {
            stack[size++] = c - '0';
            continue;
        }
        if (size < 2) return 0;
        // 8 2 / 에서 먼저 꺼낸 2가 나누는 수입니다.
        long long right = stack[--size];
        long long left = stack[--size];
        if (c == '+') stack[size++] = left + right;
        if (c == '-') stack[size++] = left - right;
        if (c == '*') stack[size++] = left * right;
        if (c == '/') {
            if (right == 0) return 0;
            stack[size++] = left / right;
        }
    }
    if (size != 1) return 0;
    *result = stack[0];
    return 1;
}

int main(void) {
    char line[LIMIT + 3], postfix[LIMIT + 1];
    long long value;
    if (!fgets(line, sizeof line, stdin)) return 1;
    line[strcspn(line, "\r\n")] = '\0';
    if (strlen(line) > LIMIT || !convert(line, postfix) || !evaluate(postfix, &value)) return 1;
    for (int i = 0; postfix[i]; i++) printf("%s%c", i ? " " : "", postfix[i]);
    printf("\n%lld\n", value);
    return 0;
}
