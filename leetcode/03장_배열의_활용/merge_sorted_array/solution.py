# 88. Merge Sorted Array
# 뒤쪽 빈칸부터 큰 값을 채우면 아직 읽지 않은 앞쪽 숫자를 덮어쓰지 않습니다.
from typing import List


class Solution:
    def merge(self, nums1: List[int], m: int, nums2: List[int], n: int) -> None:
        i, j, k = m - 1, n - 1, m + n - 1

        while j >= 0:
            if i >= 0 and nums1[i] > nums2[j]:
                nums1[k] = nums1[i]
                i -= 1
            else:
                nums1[k] = nums2[j]
                j -= 1
            k -= 1
