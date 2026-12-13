// 10장 실전 01  연결 요소 개수 세기
// 간선이 하나도 없는 정점도 세어야 할까요?

#include <stdbool.h>
#include <stdio.h>

static int n, edge[100][100];
static bool visited[100];

static void visit(int u) {
    visited[u] = true;
    for (int v = 0; v < n; v++) {
        if (edge[u][v] && !visited[v]) visit(v);
    }
}

int main(void) {
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &edge[i][j]) != 1) return 1;
        }
    }
    int count = 0;
    for (int u = 0; u < n; u++) {
        // 탐색 한 번이 같은 덩어리를 모두 표시합니다. 홀로 있는 정점도 한 덩어리입니다.
        if (!visited[u]) {
            visit(u);
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
