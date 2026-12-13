# 217. Contains Duplicate
# 처음 보는 값만 기록합니다. 이미 기록한 값을 다시 만나면 뒤를 더 확인할 필요가 없습니다.
from typing import List


class Solution:
    def containsDuplicate(self, nums: List[int]) -> bool:
        seen = set()
        for x in nums:
            if x in seen:
                return True
            seen.add(x)
        return False
