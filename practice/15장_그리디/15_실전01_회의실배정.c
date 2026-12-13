// 15장 실전 01  회의실 배정하기
// 회의 하나를 고른 뒤 다음 회의를 위한 시간을 가장 많이 남기는 기준은 무엇일까요?

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start, end;
} Meeting;

static int compare(const void *a, const void *b) {
    const Meeting *x = a, *y = b;
    if (x->end != y->end) return x->end < y->end ? -1 : 1;
    return (x->start > y->start) - (x->start < y->start);
}

int main(void) {
    Meeting a[100];
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d%d", &a[i].start, &a[i].end) != 2) return 1;
    }
    qsort(a, n, sizeof *a, compare);

    int count = 0, last_end = 0;
    printf("선택한 회의:");
    for (int i = 0; i < n; i++) {
        // 처음에는 어떤 회의든 고를 수 있습니다. 이후에는 직전 회의가 끝난 시각부터 가능합니다.
        if (count && a[i].start < last_end) continue;
        printf(" (%d, %d)", a[i].start, a[i].end);
        count++;
        last_end = a[i].end;
    }
    printf("\n최대 회의 수: %d\n", count);
    return 0;
}
