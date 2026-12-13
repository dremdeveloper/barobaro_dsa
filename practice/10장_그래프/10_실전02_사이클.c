// 10장 실전 02  사이클 찾기
// 이미 탐색을 마친 정점과 지금 따라가는 경로 위의 정점을 구별해 보세요.

#include <stdbool.h>
#include <stdio.h>

enum State { NEW, ACTIVE, DONE };
static enum State state[100];
static int n, edge[100][100];

static bool has_cycle(int u) {
    state[u] = ACTIVE;
    for (int v = 0; v < n; v++) {
        if (!edge[u][v]) continue;
        // 지금 따라가는 경로 위의 정점으로 돌아가야 사이클입니다.
        if (state[v] == ACTIVE) return true;
        if (state[v] == NEW && has_cycle(v)) return true;
    }
    state[u] = DONE;
    return false;
}

int main(void) {
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &edge[i][j]) != 1) return 1;
        }
    }
    for (int u = 0; u < n; u++) {
        if (state[u] == NEW && has_cycle(u)) {
            puts("사이클이 존재합니다.");
            return 0;
        }
    }
    puts("사이클이 존재하지 않습니다.");
    return 0;
}
