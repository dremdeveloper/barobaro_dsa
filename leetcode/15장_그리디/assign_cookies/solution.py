# 455. Assign Cookies
# 가장 작은 과자가 지금 아이에게도 작다면, 뒤에 기다리는 아이에게도 작습니다.
from typing import List


class Solution:
    def findContentChildren(self, g: List[int], s: List[int]) -> int:
        g.sort()
        s.sort()

        child = 0
        for size in s:
            if child < len(g) and size >= g[child]:
                child += 1
        return child
