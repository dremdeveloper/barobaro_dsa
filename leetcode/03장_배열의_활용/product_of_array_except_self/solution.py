# 238. Product of Array Except Self
# 한 칸을 기준으로 왼쪽의 곱과 오른쪽의 곱을 모읍니다. 나눗셈이 없어 0이 섞여도 됩니다.
from typing import List


class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        n = len(nums)
        answer = [1] * n

        for i in range(1, n):
            answer[i] = answer[i - 1] * nums[i - 1]

        right = 1
        for i in range(n - 1, -1, -1):
            answer[i] *= right
            right *= nums[i]
        return answer
