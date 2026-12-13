/* 70. Climbing Stairs */
// 3칸을 오르는 마지막 걸음은 한 칸 또는 두 칸입니다. 직전 두 계단의 답만 있으면 됩니다.

int climbStairs(int n) {
    int prev2 = 1;      /* 0번 계단까지 가는 방법 수 */
    int prev1 = 1;      /* 1번 계단까지 가는 방법 수 */

    for (int i = 2; i <= n; i++) {
        int cur = prev1 + prev2;    /* i번 계단은 i - 1번이나 i - 2번에서 올라옵니다. */
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}
