// max_heap.c와 함께 컴파일하세요. 힙을 만들고, 15를 넣고, 하나씩 꺼냅니다.
#include <stdio.h>
#include "max_heap.h"

static void print_heap(const int A[], int size) {
    for (int i = 1; i <= size; i++) {
        printf(" %d", A[i]);
    }
    putchar('\n');
}

int main(void) {
    // 0번 칸은 쓰지 않고, 11번 칸은 새로 넣을 15를 위해 남깁니다.
    int A[12] = {0, 4, 1, 3, 2, 16, 9, 10, 14, 8, 7};
    int size = 10;

    build_max_heap(A, size);
    printf("build_max_heap:");
    print_heap(A, size);

    insert(A, &size, 15);
    printf("insert 15:");
    print_heap(A, size);

    printf("extract_max:");
    while (size > 0) {
        printf(" %d", extract_max(A, &size));
    }
    // 방금 마지막 원소를 꺼냈으므로 한 번 더 호출하면 INT_MIN이 돌아옵니다.
    printf("\nempty extract_max: %d\n", extract_max(A, &size));
    return 0;
}
