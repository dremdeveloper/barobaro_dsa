# 56. Merge Intervals
# 이 문제에서는 [1, 3]과 [3, 5]가 3을 공유하므로 한 구간으로 합칩니다.
from typing import List


class Solution:
    def merge(self, intervals: List[List[int]]) -> List[List[int]]:
        intervals.sort(key=lambda x: x[0])
        result = []

        for start, end in intervals:
            if result and start <= result[-1][1]:
                result[-1][1] = max(result[-1][1], end)
            else:
                result.append([start, end])
        return result
