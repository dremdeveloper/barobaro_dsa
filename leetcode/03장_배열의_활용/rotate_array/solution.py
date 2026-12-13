# 189. Rotate Array
# 5칸을 7번 회전한 결과는 2번 회전한 결과와 같습니다. 먼저 실제 이동할 칸 수를 구합니다.
from typing import List


class Solution:
    def rotate(self, nums: List[int], k: int) -> None:
        n = len(nums)
        k %= n

        def reverse(left: int, right: int) -> None:
            while left < right:
                nums[left], nums[right] = nums[right], nums[left]
                left += 1
                right -= 1

        reverse(0, n - 1)
        reverse(0, k - 1)
        reverse(k, n - 1)
