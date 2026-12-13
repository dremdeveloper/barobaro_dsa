# 215. Kth Largest Element in an Array
# 같은 값도 따로 셉니다. 9, 9, 4에서 두 번째로 큰 값은 9입니다.
import heapq
from typing import List


class Solution:
    def findKthLargest(self, nums: List[int], k: int) -> int:
        heap = []       # 큰 값 k개만 담는 최소 힙

        for num in nums:
            if len(heap) < k:
                heapq.heappush(heap, num)
            elif num > heap[0]:
                heapq.heapreplace(heap, num)
        return heap[0]
