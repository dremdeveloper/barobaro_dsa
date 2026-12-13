// 15장 실전 02  기다리는 시간 줄이기
// 첫 사람의 처리 시간이 1분 늘면 몇 명의 종료 시각이 늦어질까요?

#include <stdio.h>
#include <stdlib.h>

static int compare(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n, time[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &time[i]) != 1 || time[i] < 0) return 1;
    }
    qsort(time, n, sizeof *time, compare);
    long long finish = 0, total = 0;
    printf("처리 순서:");
    for (int i = 0; i < n; i++) {
        printf(" %d", time[i]);
        finish += time[i];  // 이번 사람의 일이 끝나는 시각
        total += finish;    // 앞사람들까지 각자 기다리고 일한 시간의 합
    }
    printf("\n시간의 합: %lld\n", total);
    return 0;
}
