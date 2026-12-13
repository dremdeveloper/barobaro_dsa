# 1. Two Sum
# 합이 6일 때 첫 번째 3 하나로 답을 내면 같은 칸을 두 번 쓰게 됩니다. 찾은 뒤에 저장하세요.
from typing import List


class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        seen = {}       # 값: 위치

        for i, x in enumerate(nums):
            if target - x in seen:
                return [seen[target - x], i]
            seen[x] = i     # 짝을 찾지 못했을 때만 나를 넣습니다.
        return []
