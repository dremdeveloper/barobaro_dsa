// 04장 실전 01  다항식 덧셈하기
// 03장 풀이에서 인덱스를 한 칸 늘리는 동작은 리스트의 어떤 동작일까요?

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    long long coef;
    int exp;
    struct Node *next;
} Node;

static int read_list(Node *head) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 0;
    // head는 첫 항 앞에 둔 빈 노드입니다. 첫 삽입에도 tail이 있습니다.
    Node *tail = head;
    for (int i = 0; i < n; i++) {
        Node *node = malloc(sizeof *node);
        if (!node) return 0;
        if (scanf("%lld%d", &node->coef, &node->exp) != 2) {
            free(node);
            return 0;
        }
        node->next = NULL;
        tail->next = node;
        tail = node;
    }
    return 1;
}

static void print_sum(Node *a, Node *b) {
    int printed = 0;
    while (a || b) {
        int exp = (!b || (a && a->exp > b->exp)) ? a->exp : b->exp;
        long long coef = 0;
        // 같은 지수가 양쪽에 있으면 두 if 문에 모두 들어갑니다.
        if (a && a->exp == exp) {
            coef += a->coef;
            a = a->next;
        }
        if (b && b->exp == exp) {
            coef += b->coef;
            b = b->next;
        }
        if (!coef) continue;
        if (printed) printf(coef > 0 ? " + " : " - ");
        printf("%lldx^%d", printed && coef < 0 ? -coef : coef, exp);
        printed = 1;
    }
    if (!printed) putchar('0');
    putchar('\n');
}

static void clear(Node *p) {
    while (p) {
        Node *next = p->next;  // free 뒤에는 p->next를 읽을 수 없습니다.
        free(p);
        p = next;
    }
}

int main(void) {
    Node a = {0}, b = {0};
    int ok = read_list(&a) && read_list(&b);
    if (ok) print_sum(a.next, b.next);
    clear(a.next);
    clear(b.next);
    return ok ? 0 : 1;
}
