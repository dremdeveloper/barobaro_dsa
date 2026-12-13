// 07장 실전 01  배열 트리의 높이와 리프 노드 수 구하기
// 루트만 있는 트리의 높이와 리프 수는 각각 얼마인가요?

#include <stdio.h>
#include <stdlib.h>

static int leaves = 0;

static int height(const int tree[], size_t n, size_t i) {
    if (i > n || tree[i] == -1) return -1;
    int left = height(tree, n, 2 * i);
    int right = height(tree, n, 2 * i + 1);
    // 두 자식이 모두 없으면 리프입니다. 이때 -1에 1을 더해 높이가 0이 됩니다.
    if (left == -1 && right == -1) leaves++;
    return 1 + (left > right ? left : right);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    int *tree = calloc((size_t)n + 1, sizeof *tree);
    if (!tree) return 1;
    for (size_t i = 1; i <= (size_t)n; i++) {
        if (scanf("%d", &tree[i]) != 1) {
            free(tree);
            return 1;
        }
    }
    int h = height(tree, n, 1);
    printf("높이: %d\n리프 노드: %d\n", h, leaves);
    free(tree);
    return 0;
}
