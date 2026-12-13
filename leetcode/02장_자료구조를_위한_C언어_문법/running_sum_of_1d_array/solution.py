# 1480. Running Sum of 1d Array
# 1, 2, 3을 읽을 때 합은 1, 3, 6으로 바뀝니다. 중간에 나온 3도 결과에 남겨야 합니다.
from typing import List


class Solution:
    def runningSum(self, nums: List[int]) -> List[int]:
        result = []
        total = 0

        for x in nums:
            total += x
            result.append(total)
        return result
