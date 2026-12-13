/* 189. Rotate Array */
// 5칸을 7번 회전한 결과는 2번 회전한 결과와 같습니다. 먼저 실제 이동할 칸 수를 구합니다.

static void reverse(int *nums, int left, int right) {
    while (left < right) {
        int temp = nums[left];
        nums[left++] = nums[right];
        nums[right--] = temp;
    }
}

void rotate(int* nums, int numsSize, int k) {
    k %= numsSize;

    reverse(nums, 0, numsSize - 1);   /* 전체를 뒤집고 */
    reverse(nums, 0, k - 1);          /* 앞 k개를 뒤집고 */
    reverse(nums, k, numsSize - 1);   /* 나머지를 뒤집습니다. */
}
