// 05장 실전 02  괄호 유효성 검사하기
// 닫는 괄호가 오면 가장 최근에 연 괄호와 짝을 맞춰 보세요.

#include <stdio.h>
#include <string.h>

static int valid(const char *s) {
    char stack[100];
    int size = 0;
    for (int i = 0; s[i]; i++) {
        // 여는 괄호를 볼 때 나중에 만나야 할 닫는 괄호를 적어 둡니다.
        if (s[i] == '(') stack[size++] = ')';
        else if (s[i] == '[') stack[size++] = ']';
        else if (s[i] == '{') stack[size++] = '}';
        else if (size == 0 || stack[--size] != s[i]) return 0;
    }
    return size == 0;  // 열기만 하고 끝난 괄호가 없어야 합니다.
}

int main(void) {
    int n, ch;
    if (scanf("%d", &n) != 1) return 1;
    while ((ch = getchar()) != '\n' && ch != EOF) {}
    for (int i = 0; i < n; i++) {
        char line[104];
        if (!fgets(line, sizeof line, stdin)) return 1;
        line[strcspn(line, "\r\n")] = '\0';
        if (strlen(line) > 100) return 1;
        puts(valid(line) ? "Valid" : "Invalid");
    }
    return 0;
}
