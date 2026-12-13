// 10장 실전 03  미로의 최소 이동 횟수 찾기
// 방문 표시는 큐에 넣을 때와 꺼낼 때 중 언제 하는 게 좋을까요?

#include <stdio.h>
#include <string.h>

typedef struct {
    int y, x;
} Point;

static char maze[100][101];
static int dist[100][100];
static Point queue[10000];

int main(void) {
    int rows, cols;
    if (scanf("%d%d", &rows, &cols) != 2 || rows < 1 || rows > 100 ||
        cols < 1 || cols > 100) return 1;
    int front = 0, rear = 0;
    for (int y = 0; y < rows; y++) {
        if (scanf("%100s", maze[y]) != 1 || strlen(maze[y]) != (size_t)cols) return 1;
        for (int x = 0; x < cols; x++) {
            dist[y][x] = -1;
            if (maze[y][x] == 'S') {
                queue[rear++] = (Point){y, x};
                dist[y][x] = 0;
            }
        }
    }

    const int dy[] = {-1, 1, 0, 0}, dx[] = {0, 0, -1, 1};
    while (front < rear) {
        Point p = queue[front++];
        if (maze[p.y][p.x] == 'E') {
            printf("%d\n", dist[p.y][p.x]);
            return 0;
        }
        for (int i = 0; i < 4; i++) {
            int y = p.y + dy[i], x = p.x + dx[i];
            if (y < 0 || y >= rows || x < 0 || x >= cols) continue;
            if (maze[y][x] == 'X' || dist[y][x] != -1) continue;
            // 큐에 넣을 때 표시하면 같은 칸이 두 번 들어가지 않습니다.
            dist[y][x] = dist[p.y][p.x] + 1;
            queue[rear++] = (Point){y, x};
        }
    }
    puts("-1");
    return 0;
}
