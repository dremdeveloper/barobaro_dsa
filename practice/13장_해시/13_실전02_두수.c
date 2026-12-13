// 13장 실전 02  합이 목푯값인 두 수 찾기
// 목푯값이 10이고 5를 처음 읽었다면 5를 두 번 써도 될까요?

#include <stdio.h>

#define SIZE 23

// 비어 있는 칸 또는 x가 들어 있는 칸을 찾습니다. 최대 10개만 넣으므로 빈칸이 남습니다.
static int slot(const int table[], int x) {
    int i = x % SIZE;
    while (table[i] != -1 && table[i] != x) i = (i + 1) % SIZE;
    return i;
}

int main(void) {
    int table[SIZE], n, target, count = 0;
    for (int i = 0; i < SIZE; i++) table[i] = -1;
    if (scanf("%d%d", &n, &target) != 2 || n < 1 || n > 10) return 1;
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1 || x < 0) return 1;
        // 먼저 찾아본 뒤 넣습니다. 그래야 2*x == target일 때 자신을 두 번 쓰지 않습니다.
        if (target >= x) {
            int need = target - x;
            if (table[slot(table, need)] == need) {
                printf("%d + %d\n", need, x);
                count++;
            }
        }
        table[slot(table, x)] = x;
    }
    printf("쌍의 개수: %d\n", count);
    return 0;
}
