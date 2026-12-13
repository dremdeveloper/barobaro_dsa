// 09장 실전 01  회의 일정 겹침 확인하기
// 앞 회의가 끝나는 시각과 뒤 회의가 시작하는 시각이 같을 때를 살펴보세요.

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int start, end;
} Meeting;

static int compare(const void *left, const void *right) {
    const Meeting *a = left, *b = right;
    if (a->start != b->start) return a->start < b->start ? -1 : 1;
    return (a->end > b->end) - (a->end < b->end);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    Meeting *a = calloc(n, sizeof *a);
    if (!a) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d%d", &a[i].start, &a[i].end) != 2) {
            free(a);
            return 1;
        }
    }
    qsort(a, n, sizeof *a, compare);
    int first = -1;
    for (int i = 0; i < n; i++) {
        printf("%d %d\n", a[i].start, a[i].end);
        // 앞 회의가 끝나는 시각에 시작해도 됩니다. 부등호에 등호를 넣지 않습니다.
        if (first == -1 && i > 0 && a[i].start < a[i - 1].end) first = i;
    }
    if (first == -1) {
        puts("겹치는 회의 없음");
    } else {
        Meeting x = a[first - 1], y = a[first];
        printf("겹치는 회의 : %d %d, %d %d\n", x.start, x.end, y.start, y.end);
    }
    free(a);
    return 0;
}
