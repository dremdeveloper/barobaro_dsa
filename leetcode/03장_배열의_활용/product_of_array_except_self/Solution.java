// 238. Product of Array Except Self
// 한 칸을 기준으로 왼쪽의 곱과 오른쪽의 곱을 모읍니다. 나눗셈이 없어 0이 섞여도 됩니다.
class Solution {
    public int[] productExceptSelf(int[] nums) {
        int n = nums.length;
        int[] answer = new int[n];

        answer[0] = 1;
        for (int i = 1; i < n; i++) {
            answer[i] = answer[i - 1] * nums[i - 1];
        }

        int right = 1;
        for (int i = n - 1; i >= 0; i--) {
            answer[i] *= right;
            right *= nums[i];
        }
        return answer;
    }
}
