// 07장 실전 02  이진 탐색 트리에서 범위 안의 키 찾기
// 현재 키가 하한과 같다면 왼쪽도 방문해야 할까요?

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

static int printed = 0;

static void visit(const Node *node, int low, int high) {
    if (!node) return;
    // 현재 키가 하한과 같다면 왼쪽 키는 모두 범위 밖입니다.
    if (node->key > low) visit(node->left, low, high);
    if (low <= node->key && node->key <= high) {
        printf("%s%d", printed ? " " : "", node->key);
        printed = 1;
    }
    if (node->key < high) visit(node->right, low, high);
}

int main(void) {
    int n, low, high;
    if (scanf("%d", &n) != 1 || n < 1) return 1;
    Node *nodes = calloc(n, sizeof *nodes);
    if (!nodes) return 1;
    Node *root = NULL;
    for (int i = 0; i < n; i++) {
        int key;
        if (scanf("%d", &key) != 1) {
            free(nodes);
            return 1;
        }
        // slot은 새 노드를 연결할 자리입니다. 첫 삽입에서는 root의 주소입니다.
        Node **slot = &root;
        while (*slot) {
            Node *parent = *slot;
            slot = key < parent->key ? &parent->left : &parent->right;
        }
        nodes[i] = (Node){key, NULL, NULL};
        *slot = &nodes[i];
    }
    if (scanf("%d%d", &low, &high) != 2) {
        free(nodes);
        return 1;
    }
    visit(root, low, high);
    putchar('\n');
    free(nodes);
    return 0;
}
