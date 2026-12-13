// 11장 실전 01  모든 마을에 소식이 전해지는 시간 구하기
// 여러 길로 소식이 동시에 퍼질 때 모든 거리의 합이 필요할까요?

#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

// 도로를 지나는 시간은 0 이상입니다. 이 예제는 마을을 최대 1,000개까지 받습니다.
#define MAX 1000
#define INF (LLONG_MAX / 2)
static long long road[MAX][MAX], dist[MAX];
static bool visited[MAX];

int main(void) {
    int n, m, start;
    if (scanf("%d%d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        for (int j = 0; j < n; j++) road[i][j] = INF;
    }
    for (int i = 0; i < m; i++) {
        int u, v, w;
        if (scanf("%d%d%d", &u, &v, &w) != 3 || u < 0 || u >= n ||
            v < 0 || v >= n || w < 0) return 1;
        if (w < road[u][v]) road[u][v] = w;
    }
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) return 1;
    dist[start] = 0;
    long long last = 0;
    for (int step = 0; step < n; step++) {
        int u = -1;
        for (int i = 0; i < n; i++) {
            if (!visited[i] && (u == -1 || dist[i] < dist[u])) u = i;
        }
        if (dist[u] == INF) {
            puts("-1");
            return 0;
        }
        visited[u] = true;
        // 가까운 마을부터 확정하므로 마지막에 기록한 값이 전체 전파 시간입니다.
        last = dist[u];
        for (int v = 0; v < n; v++) {
            if (dist[u] + road[u][v] < dist[v]) dist[v] = dist[u] + road[u][v];
        }
    }
    printf("%lld\n", last);
    return 0;
}
