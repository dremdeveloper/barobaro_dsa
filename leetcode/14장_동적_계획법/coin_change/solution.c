/* 322. Coin Change */
// 0원을 만드는 데 필요한 동전은 0개입니다. 만들 수 없는 금액은 0과 구별합니다.
#include <stdlib.h>

int coinChange(int* coins, int coinsSize, int amount) {
    /* dp[x]는 금액 x를 만드는 최소 동전 수입니다. 만들 수 없으면 amount + 1로 둡니다. */
    int *dp = malloc(sizeof(int) * (amount + 1));
    dp[0] = 0;

    for (int x = 1; x <= amount; x++) {
        dp[x] = amount + 1;
        for (int i = 0; i < coinsSize; i++) {
            if (coins[i] <= x && dp[x - coins[i]] + 1 < dp[x]) {
                dp[x] = dp[x - coins[i]] + 1;   /* 마지막에 coins[i]를 낸 경우 */
            }
        }
    }

    int answer = dp[amount] > amount ? -1 : dp[amount];
    free(dp);
    return answer;
}
