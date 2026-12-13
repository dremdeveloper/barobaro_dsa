// 12장 실전 02  올바른 괄호 문자열 만들기
// 문자열을 앞에서부터 읽을 때 닫은 괄호가 더 많은 순간이 있어도 될까요?

#include <stdio.h>

#define LIMIT 15
static char path[2 * LIMIT + 1];
static long long count = 0;

static void build(int n, int open, int close) {
    int pos = open + close;
    if (close == n) {
        path[pos] = '\0';
        puts(path);
        count++;
        return;
    }
    // '(' 쪽을 먼저 끝까지 따라가야 사전 순서가 됩니다.
    if (open < n) {
        path[pos] = '(';
        build(n, open + 1, close);
    }
    // 아직 닫지 않은 괄호가 있을 때만 ')'를 쓸 수 있습니다.
    if (close < open) {
        path[pos] = ')';
        build(n, open, close + 1);
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > LIMIT) return 1;
    build(n, 0, 0);
    printf("총 %lld개\n", count);
    return 0;
}
