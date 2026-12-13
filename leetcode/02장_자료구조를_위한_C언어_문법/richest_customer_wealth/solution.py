# 1672. Richest Customer Wealth
# 한 고객의 잔액을 다 더한 뒤에야 다른 고객과 비교할 수 있습니다. 행이 바뀌면 합도 새로 셉니다.
from typing import List


class Solution:
    def maximumWealth(self, accounts: List[List[int]]) -> int:
        best = 0

        for customer in accounts:
            best = max(best, sum(customer))
        return best
