// 1480. Running Sum of 1d Array
// 1, 2, 3을 읽을 때 합은 1, 3, 6으로 바뀝니다. 중간에 나온 3도 결과에 남겨야 합니다.
class Solution {
    public int[] runningSum(int[] nums) {
        int[] result = new int[nums.length];
        int sum = 0;

        for (int i = 0; i < nums.length; i++) {
            sum += nums[i];
            result[i] = sum;
        }
        return result;
    }
}
