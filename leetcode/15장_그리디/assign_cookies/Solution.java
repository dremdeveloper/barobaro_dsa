// 455. Assign Cookies
// 가장 작은 과자가 지금 아이에게도 작다면, 뒤에 기다리는 아이에게도 작습니다.
import java.util.Arrays;

class Solution {
    public int findContentChildren(int[] g, int[] s) {
        Arrays.sort(g);
        Arrays.sort(s);

        int child = 0;
        for (int cookie = 0; cookie < s.length && child < g.length; cookie++) {
            if (s[cookie] >= g[child]) {
                child++;
            }
        }
        return child;
    }
}
