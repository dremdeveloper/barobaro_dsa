# 78. Subsets
# 아무것도 고르지 않은 상태도 부분집합입니다. 첫 호출에서 빈 집합을 빠뜨리지 마세요.
from typing import List


class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        result = []
        path = []

        def backtrack(start: int) -> None:
            result.append(path[:])      # 지금 상태를 복사해서 저장합니다.
            for i in range(start, len(nums)):
                path.append(nums[i])
                backtrack(i + 1)
                path.pop()

        backtrack(0)
        return result
