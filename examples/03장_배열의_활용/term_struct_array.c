// 03.3  계수와 지수를 한 쌍으로 묶었습니다. 항을 한 칸 옮겨도 둘이 함께 따라갑니다.

#include <stdio.h>

#define MAX_TERMS 10

// ❶ 구조체 정의
typedef struct {
    int coef;  // 계수
    int expon; // 지수
} Term;

int main() {

    int nTerms = 4;

    // ❷ 구조체 배열 초기화: {계수, 지수}
    Term terms[MAX_TERMS] = {
        {3, 5}, {-2, 2}, {3, 1}, {7, 0}
    };

    for (int i = 0; i < nTerms; i++) {
        if (i > 0 && terms[i].coef > 0) {
            printf("+");
        }

        printf("%d", terms[i].coef);

        if (terms[i].expon > 0) {
            printf("x^%d ", terms[i].expon);
        }
    }
    printf("\n");

    return 0;
}
