# 703. Kth Largest Element in a Stream
# 상위 k개만 남겨 두면 그중 가장 작은 값이 지금의 k번째로 큰 값입니다.
import heapq
from typing import List


class KthLargest:
    def __init__(self, k: int, nums: List[int]):
        self.k = k
        self.heap = []      # 큰 값 k개만 담는 최소 힙
        for num in nums:
            self.add(num)

    def add(self, val: int) -> int:
        if len(self.heap) < self.k:
            heapq.heappush(self.heap, val)
        elif val > self.heap[0]:
            heapq.heapreplace(self.heap, val)
        return self.heap[0]
