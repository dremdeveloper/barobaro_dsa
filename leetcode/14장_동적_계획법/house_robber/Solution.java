// 198. House Robber
// 이번 집을 고르면 직전 집은 건너뛰어야 합니다. 이번 집을 건너뛰면 앞의 두 경우를 모두 비교합니다.

class Solution {
    public int rob(int[] nums) {
        int skip = 0;       // 앞 집까지 보고, 앞 집은 털지 않았을 때 최대 금액
        int take = 0;       // 앞 집까지 보고, 앞 집을 털었을 때 최대 금액

        for (int x : nums) {
            int newTake = skip + x;
            int newSkip = Math.max(skip, take);
            take = newTake;
            skip = newSkip;
        }
        return Math.max(skip, take);
    }
}
