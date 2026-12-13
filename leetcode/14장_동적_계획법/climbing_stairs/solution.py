# 70. Climbing Stairs
# 3칸을 오르는 마지막 걸음은 한 칸 또는 두 칸입니다. 직전 두 계단의 답만 있으면 됩니다.


class Solution:
    def climbStairs(self, n: int) -> int:
        prev2, prev1 = 1, 1     # 0번 계단, 1번 계단까지 가는 방법 수
        for _ in range(2, n + 1):
            prev2, prev1 = prev1, prev1 + prev2
        return prev1
