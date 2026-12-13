// 12장 실전 01  순열 만들기
// 첫 자리에 1을 쓴 뒤 다음 자리에서는 어떤 수를 건너뛰어야 할까요?

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

static int n, m, *path;
static bool *used;

static void choose(int depth) {
    if (depth == m) {
        for (int i = 0; i < m; i++) printf("%s%d", i ? " " : "", path[i]);
        putchar('\n');
        return;
    }
    for (int x = 1; x <= n; x++) {
        if (used[x]) continue;
        path[depth] = x;
        used[x] = true;
        choose(depth + 1);
        used[x] = false;  // 다른 앞자리를 고를 때는 x를 다시 쓸 수 있습니다.
    }
}

int main(void) {
    if (scanf("%d%d", &n, &m) != 2 || m < 1 || n < m || n > 1000) return 1;
    path = calloc(m, sizeof *path);
    used = calloc(n + 1, sizeof *used);
    if (!path || !used) {
        free(path);
        free(used);
        return 1;
    }
    choose(0);
    free(path);
    free(used);
    return 0;
}
