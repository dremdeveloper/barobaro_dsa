/* 1480. Running Sum of 1d Array */
// 1, 2, 3을 읽을 때 합은 1, 3, 6으로 바뀝니다. 중간에 나온 3도 결과에 남겨야 합니다.
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *result = malloc(sizeof(int) * numsSize);
    int sum = 0;

    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        result[i] = sum;
    }

    *returnSize = numsSize;
    return result;    /* 호출한 쪽에서 free합니다. */
}
