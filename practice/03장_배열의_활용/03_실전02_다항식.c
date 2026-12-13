// 03장 실전 02  두 다항식 더하기
// 두 배열에서 지수가 같을 때만 두 위치를 함께 옮겨 보세요.

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long coef;
    int exp;
} Term;

static Term *read_terms(int *count) {
    if (scanf("%d", count) != 1 || *count < 0) return NULL;
    // 항이 없는 다항식도 읽을 수 있도록 최소 한 칸을 확보합니다.
    Term *terms = calloc(*count ? *count : 1, sizeof *terms);
    if (!terms) return NULL;
    for (int i = 0; i < *count; i++) {
        if (scanf("%lld%d", &terms[i].coef, &terms[i].exp) != 2) {
            free(terms);
            return NULL;
        }
    }
    return terms;
}

int main(void) {
    int n, m;
    Term *a = read_terms(&n);
    if (!a) return 1;
    Term *b = read_terms(&m);
    if (!b) {
        free(a);
        return 1;
    }

    int i = 0, j = 0, printed = 0;
    while (i < n || j < m) {
        Term t;
        // 한쪽을 다 썼다면 다른 쪽만 읽습니다. 지수가 같을 때만 둘 다 전진합니다.
        if (j == m || (i < n && a[i].exp > b[j].exp)) {
            t = a[i++];
        } else if (i == n || b[j].exp > a[i].exp) {
            t = b[j++];
        } else {
            t = a[i++];
            t.coef += b[j++].coef;
        }
        if (t.coef == 0) continue;
        printf(printed ? " %+lld" : "%lld", t.coef);
        if (t.exp != 0) printf("x^%d", t.exp);
        printed = 1;
    }
    if (!printed) putchar('0');
    putchar('\n');
    free(a);
    free(b);
    return 0;
}
