// 08장 실전 02  카드 묶음 합치기
// 두 묶음을 합친 뒤에도 그 묶음이 가장 작을 수 있나요?

#include <stdio.h>
#include <stdlib.h>

static long long pop_min(long long heap[], int *size) {
    long long first = heap[1];
    long long last = heap[(*size)--];
    int i = 1;
    while (i <= *size / 2) {
        int child = 2 * i;
        if (child < *size && heap[child + 1] < heap[child]) child++;
        if (last <= heap[child]) break;
        heap[i] = heap[child];
        i = child;
    }
    heap[i] = last;
    return first;
}

static void push(long long heap[], int *size, long long x) {
    int i = ++(*size);
    while (i > 1 && heap[i / 2] > x) {
        heap[i] = heap[i / 2];
        i /= 2;
    }
    heap[i] = x;
}

int main(void) {
    int n, size = 0;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    long long *heap = calloc((size_t)n + 1, sizeof *heap);
    if (!heap) return 1;
    for (int i = 0; i < n; i++) {
        long long count;
        if (scanf("%lld", &count) != 1 || count < 0) {
            free(heap);
            return 1;
        }
        push(heap, &size, count);
    }
    long long cost = 0;
    while (size > 1) {
        long long a = pop_min(heap, &size);
        long long b = pop_min(heap, &size);
        cost += a + b;
        // 합친 묶음이 여전히 가장 작을 수 있어 다시 후보에 넣습니다.
        push(heap, &size, a + b);
    }
    printf("%lld\n", cost);
    free(heap);
    return 0;
}
