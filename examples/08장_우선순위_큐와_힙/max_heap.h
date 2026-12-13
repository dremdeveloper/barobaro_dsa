#ifndef MAX_HEAP_H
#define MAX_HEAP_H

// 0번 칸은 비워 둡니다. 삽입하기 전에 배열 끝에 빈칸이 있는지 확인하세요.
void max_heapify(int A[], int i, int heap_size);
void build_max_heap(int A[], int heap_size);
void insert(int A[], int *heap_size, int x);
int extract_max(int A[], int *heap_size);

#endif
