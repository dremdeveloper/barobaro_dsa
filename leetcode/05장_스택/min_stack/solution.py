# 155. Min Stack
# 같은 최솟값을 두 번 넣고 한 번만 빼 보세요. 이전 단계의 최솟값이 남아 있어야 합니다.


class MinStack:
    def __init__(self):
        self.stack = []     # (값, 그때까지의 최솟값)

    def push(self, val: int) -> None:
        current_min = min(val, self.stack[-1][1]) if self.stack else val
        self.stack.append((val, current_min))

    def pop(self) -> None:
        self.stack.pop()

    def top(self) -> int:
        return self.stack[-1][0]

    def getMin(self) -> int:
        return self.stack[-1][1]
