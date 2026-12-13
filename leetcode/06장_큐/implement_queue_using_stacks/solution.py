# 232. Implement Queue using Stacks
# 꺼내는 쪽 스택에 값이 남아 있을 때 옮기면 새 값이 먼저 나옵니다. 비었을 때만 옮깁니다.


class MyQueue:
    def __init__(self):
        self.inbox = []     # push한 값이 쌓이는 스택
        self.outbox = []    # 꺼낼 값이 쌓이는 스택

    def push(self, x: int) -> None:
        self.inbox.append(x)

    def pop(self) -> int:
        self._move_if_empty()
        return self.outbox.pop()

    def peek(self) -> int:
        self._move_if_empty()
        return self.outbox[-1]

    def empty(self) -> bool:
        return not self.inbox and not self.outbox

    def _move_if_empty(self) -> None:
        if not self.outbox:
            while self.inbox:
                self.outbox.append(self.inbox.pop())
