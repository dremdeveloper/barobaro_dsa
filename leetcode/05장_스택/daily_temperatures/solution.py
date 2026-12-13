# 739. Daily Temperatures
# 온도가 같으면 더 따뜻해진 날이 아닙니다. 그날의 번호를 스택에 남겨 두세요.
from typing import List


class Solution:
    def dailyTemperatures(self, temperatures: List[int]) -> List[int]:
        answer = [0] * len(temperatures)
        stack = []

        for i, t in enumerate(temperatures):
            while stack and temperatures[stack[-1]] < t:
                day = stack.pop()
                answer[day] = i - day
            stack.append(i)
        return answer
