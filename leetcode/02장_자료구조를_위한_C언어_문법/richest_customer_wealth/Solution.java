// 1672. Richest Customer Wealth
// 한 고객의 잔액을 다 더한 뒤에야 다른 고객과 비교할 수 있습니다. 행이 바뀌면 합도 새로 셉니다.
class Solution {
    public int maximumWealth(int[][] accounts) {
        int best = 0;

        for (int[] customer : accounts) {
            int wealth = 0;
            for (int money : customer) {
                wealth += money;
            }
            best = Math.max(best, wealth);
        }
        return best;
    }
}
