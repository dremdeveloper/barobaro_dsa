// 03장 실전 01  희소 행렬 전치하기
// 원래 3열에 있던 두 값은 전치한 뒤 몇 행에 모일까요?

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int row, col, value;
} Entry;

int main(void) {
    int rows, cols, k;
    if (scanf("%d%d%d", &rows, &cols, &k) != 3 || rows < 1 || cols < 1 || k < 0) return 1;
    Entry *a = calloc(k, sizeof *a);
    Entry *result = calloc(k, sizeof *result);
    int *next = calloc(cols, sizeof *next);
    int status = 1;
    if ((k && (!a || !result)) || !next) goto cleanup;

    // 전치하면 원래의 열 번호가 새 행 번호가 됩니다.
    for (int i = 0; i < k; i++) {
        if (scanf("%d%d%d", &a[i].row, &a[i].col, &a[i].value) != 3 ||
            a[i].col < 0 || a[i].col >= cols || a[i].row < 0 || a[i].row >= rows) goto cleanup;
        next[a[i].col]++;
    }

    // 개수가 1, 1, 0, 2라면 각 행이 시작하는 위치는 0, 1, 2, 2입니다.
    int start = 0;
    for (int i = 0; i < cols; i++) {
        int count = next[i];
        next[i] = start;
        start += count;
    }
    for (int i = 0; i < k; i++) {
        int row = a[i].col;
        result[next[row]++] = (Entry){row, a[i].row, a[i].value};
    }

    printf("%d %d %d\n", cols, rows, k);
    for (int i = 0; i < k; i++) {
        printf("%d %d %d\n", result[i].row, result[i].col, result[i].value);
    }
    status = 0;
cleanup:
    free(a);
    free(result);
    free(next);
    return status;
}
