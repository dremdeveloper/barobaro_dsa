# 1046. Last Stone Weight
# 두 돌의 무게가 같으면 둘 다 사라집니다. 무게 0인 돌을 다시 넣을 필요가 없습니다.
import heapq
from typing import List


class Solution:
    def lastStoneWeight(self, stones: List[int]) -> int:
        # heapq는 최소 힙이라 음수로 바꿔 넣으면 최대 힙처럼 쓸 수 있습니다.
        heap = [-s for s in stones]
        heapq.heapify(heap)

        while len(heap) > 1:
            y = -heapq.heappop(heap)
            x = -heapq.heappop(heap)
            if y != x:
                heapq.heappush(heap, -(y - x))
        return -heap[0] if heap else 0
