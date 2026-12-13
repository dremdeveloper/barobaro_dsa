# 198. House Robber
# 이번 집을 고르면 직전 집은 건너뛰어야 합니다. 이번 집을 건너뛰면 앞의 두 경우를 모두 비교합니다.
from typing import List


class Solution:
    def rob(self, nums: List[int]) -> int:
        skip, take = 0, 0   # 앞 집을 건너뛰었을 때, 털었을 때 최대 금액
        for x in nums:
            skip, take = max(skip, take), skip + x
        return max(skip, take)
