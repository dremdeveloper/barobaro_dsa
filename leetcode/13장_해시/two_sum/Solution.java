// 1. Two Sum
// 합이 6일 때 첫 번째 3 하나로 답을 내면 같은 칸을 두 번 쓰게 됩니다. 찾은 뒤에 저장하세요.
import java.util.HashMap;
import java.util.Map;

class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer, Integer> seen = new HashMap<>();   // 값 -> 위치

        for (int i = 0; i < nums.length; i++) {
            Integer j = seen.get(target - nums[i]);
            if (j != null) {
                return new int[]{j, i};
            }
            seen.put(nums[i], i);       // 짝을 찾지 못했을 때만 나를 넣습니다.
        }
        return new int[0];
    }
}
