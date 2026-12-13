# 20. Valid Parentheses
# ([)]는 개수는 맞아도 순서가 틀립니다. 가장 최근에 연 괄호부터 닫아야 합니다.


class Solution:
    def isValid(self, s: str) -> bool:
        pairs = {")": "(", "]": "[", "}": "{"}
        stack = []

        for c in s:
            if c in "([{":
                stack.append(c)
            elif not stack or stack.pop() != pairs[c]:
                return False
        return not stack
