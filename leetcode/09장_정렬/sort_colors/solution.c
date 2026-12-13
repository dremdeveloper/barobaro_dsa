/* 75. Sort Colors */
// 오른쪽 끝에서 가져온 값은 아직 검사하지 않았습니다. 2를 보낸 자리에서 한 번 더 확인합니다.

static void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sortColors(int* nums, int numsSize) {
    int low = 0;                /* low 앞은 모두 0 */
    int mid = 0;                /* 지금 보는 칸 */
    int high = numsSize - 1;    /* high 뒤는 모두 2 */

    while (mid <= high) {
        if (nums[mid] == 0) {
            swap(&nums[low++], &nums[mid++]);
        } else if (nums[mid] == 1) {
            mid++;
        } else {
            swap(&nums[mid], &nums[high--]);    /* 가져온 값은 아직 안 봤으므로 mid는 그대로 둡니다. */
        }
    }
}
