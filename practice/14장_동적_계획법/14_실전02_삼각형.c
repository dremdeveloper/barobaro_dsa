// 14장 실전 02  숫자 삼각형의 최대 경로 합
// 맨 아래 줄에서 출발하면 더할 숫자가 남아 있을까요?

#include <stdio.h>

int main(void) {
    int n;
    long long a[100][100];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            if (scanf("%lld", &a[i][j]) != 1) return 1;
        }
    }

    // 각 칸을 그 칸에서 맨 아래까지 내려갈 때 얻는 최대 합으로 바꿉니다.
    for (int i = n - 2; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            long long left = a[i + 1][j];
            long long right = a[i + 1][j + 1];
            a[i][j] += left > right ? left : right;
        }
    }
    printf("%lld\n", a[0][0]);
    return 0;
}
