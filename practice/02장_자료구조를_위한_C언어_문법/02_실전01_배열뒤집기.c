// 02장 실전 01  포인터로 배열 뒤집기
// 원소가 홀수 개라면 가운데 값은 몇 번 옮겨야 할까요?

#include <stdio.h>

int main(void) {
    int n, a[100];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }

    // 두 포인터가 만났다면 가운데 값은 이미 제자리에 있습니다.
    int *left = a;
    int *right = a + n - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    for (int i = 0; i < n; i++) {
        printf("%s%d", i ? " " : "", a[i]);
    }
    putchar('\n');
    return 0;
}
