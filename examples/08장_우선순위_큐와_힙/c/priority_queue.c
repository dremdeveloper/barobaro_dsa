// 08.4  3, 7, 6 중 7을 꺼낸 뒤 6을 확인합니다. 두 번째 연산은 값을 지우지 않습니다.

#include <stdio.h>
#include <limits.h>
#include "max_heap.h"

#define PQ_CAPACITY 1000

// ❶ 우선순위 큐 구조체
typedef struct {
    int A[PQ_CAPACITY + 1]; // 0번 칸은 비워 둡니다.
    int heap_size;
} PriorityQueue;

// ❷ 빈 우선순위 큐로 초기화
void pq_init(PriorityQueue* pq) { pq->heap_size = 0; }

// ❸ 최댓값을 꺼내지 않고 확인
int pq_maximum(const PriorityQueue* pq) {
    return (pq->heap_size >= 1) ? pq->A[1] : INT_MIN;
}

// ❹ 힙의 insert로 원소 삽입
void pq_insert(PriorityQueue* pq, int x) {
    if (pq->heap_size == PQ_CAPACITY) {
        fprintf(stderr, "큐가 가득 찼습니다. 넣지 못한 값은 %d입니다.\n", x);
        return;
    }
    insert(pq->A, &pq->heap_size, x);
}

// ❺ 힙의 extract_max로 최댓값 삭제
int pq_extract_max(PriorityQueue* pq) {
    return extract_max(pq->A, &pq->heap_size);
}

int main(void) {
    PriorityQueue pq;

    pq_init(&pq);

    pq_insert(&pq, 3);
    pq_insert(&pq, 7);
    pq_insert(&pq, 6);

    printf("extract_max: %d\n", pq_extract_max(&pq));
    printf("maximum: %d\n", pq_maximum(&pq));

    return 0;
}
