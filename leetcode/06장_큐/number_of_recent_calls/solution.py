# 933. Number of Recent Calls
# 시각이 3001이면 1에 들어온 요청도 아직 셉니다. 왼쪽 경계와 같은 요청은 버리지 않습니다.
from collections import deque


class RecentCounter:
    def __init__(self):
        self.queue = deque()

    def ping(self, t: int) -> int:
        self.queue.append(t)
        while self.queue[0] < t - 3000:
            self.queue.popleft()
        return len(self.queue)
