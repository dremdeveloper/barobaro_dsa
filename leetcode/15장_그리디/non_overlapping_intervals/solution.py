# 435. Non-overlapping Intervals
# 앞 구간이 끝나는 시각에 다음 구간이 시작해도 됩니다. 최대한 많이 남긴 다음 지울 개수를 셉니다.
from typing import List


class Solution:
    def eraseOverlapIntervals(self, intervals: List[List[int]]) -> int:
        intervals.sort(key=lambda it: it[1])    # 끝나는 시간이 빠른 순서

        kept = 0
        last_end = float('-inf')
        for start, end in intervals:
            if start >= last_end:   # 끝점이 닿기만 하는 것은 겹친 게 아닙니다.
                kept += 1
                last_end = end
        return len(intervals) - kept
