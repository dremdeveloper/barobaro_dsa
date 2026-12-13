// 14장 실전 01  동전 개수 최소화하기
// 8원을 만들 때 마지막에 쓴 동전이 4원이었다고 가정해 보세요.

#include <stdio.h>

int main(void) {
    int k, x, coin[10], dp[10001];
    if (scanf("%d%d", &k, &x) != 2 || k < 1 || k > 10 || x < 0 || x > 10000) return 1;
    for (int i = 0; i < k; i++) {
        if (scanf("%d", &coin[i]) != 1 || coin[i] <= 0) return 1;
    }

    dp[0] = 0;
    for (int amount = 1; amount <= x; amount++) {
        dp[amount] = x + 1;  // 양의 정수 동전으로 x원을 만들 때 x개를 넘길 일은 없습니다.
        for (int i = 0; i < k; i++) {
            int rest = amount - coin[i];
            if (rest >= 0 && dp[rest] + 1 < dp[amount]) {
                dp[amount] = dp[rest] + 1;
            }
        }
    }
    printf("%d\n", dp[x] > x ? -1 : dp[x]);
    return 0;
}
