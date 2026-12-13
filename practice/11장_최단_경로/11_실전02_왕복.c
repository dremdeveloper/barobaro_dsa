// 11장 실전 02  왕복 거리가 가장 먼 마을 찾기
// 가는 길의 거리를 두 배로 하면 돌아오는 길도 맞을까요?

#include <limits.h>
#include <stdio.h>

// 모든 쌍의 거리를 계산하는 작은 그래프용 풀이입니다.
#define MAX 500
#define INF (LLONG_MAX / 2)
static long long dist[MAX][MAX];

int main(void) {
    int n, m, x;
    if (scanf("%d%d", &n, &m) != 2 || n < 2 || n > MAX || m < 0) return 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) dist[i][j] = i == j ? 0 : INF;
    }
    for (int i = 0; i < m; i++) {
        int u, v, w;
        if (scanf("%d%d%d", &u, &v, &w) != 3 || u < 0 || u >= n ||
            v < 0 || v >= n || w < 0) return 1;
        if (w < dist[u][v]) dist[u][v] = w;
    }
    if (scanf("%d", &x) != 1 || x < 0 || x >= n) return 1;

    // 이번 단계부터 k번 마을을 경유지로 쓸 수 있습니다.
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                long long via = dist[i][k] + dist[k][j];
                if (via < dist[i][j]) dist[i][j] = via;
            }
        }
    }
    long long best = -1;
    int town = -1;
    for (int i = 0; i < n; i++) {
        if (i == x) continue;
        if (dist[i][x] == INF || dist[x][i] == INF) return 1;
        long long trip = dist[i][x] + dist[x][i];
        if (trip > best) {  // 같은 거리라면 먼저 만난 작은 번호를 유지합니다.
            best = trip;
            town = i;
        }
    }
    printf("%d %lld\n", town, best);
    return 0;
}
