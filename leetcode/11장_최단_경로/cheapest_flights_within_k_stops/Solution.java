// 787. Cheapest Flights Within K Stops (벨만-포드)
// 경유지가 k개면 비행기는 최대 k + 1번 탑니다. 한 차례에는 직전 차례의 비용만 참조합니다.
import java.util.Arrays;

class Solution {
    public int findCheapestPrice(int n, int[][] flights, int src, int dst, int k) {
        int[] cost = new int[n];
        Arrays.fill(cost, Integer.MAX_VALUE);
        cost[src] = 0;

        for (int round = 0; round <= k; round++) {
            int[] prev = cost.clone();
            for (int[] f : flights) {
                int from = f[0], to = f[1], price = f[2];
                if (prev[from] != Integer.MAX_VALUE && prev[from] + price < cost[to]) {
                    cost[to] = prev[from] + price;
                }
            }
        }
        return cost[dst] == Integer.MAX_VALUE ? -1 : cost[dst];
    }
}
