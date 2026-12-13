# 344. Reverse String
# 왼쪽에서 하나, 오른쪽에서 하나씩 바꿉니다. 가운데 한 글자가 남으면 그대로 두세요.
from typing import List


class Solution:
    def reverseString(self, s: List[str]) -> None:
        left, right = 0, len(s) - 1

        while left < right:
            s[left], s[right] = s[right], s[left]
            left += 1
            right -= 1
