# 1971. Find if Path Exists in Graph
# 한 간선을 어느 쪽에서도 건널 수 있습니다. 두 정점 모두의 이웃 목록에 기록합니다.
from collections import deque
from typing import List


class Solution:
    def validPath(self, n: int, edges: List[List[int]], source: int, destination: int) -> bool:
        graph = [[] for _ in range(n)]
        for u, v in edges:
            graph[u].append(v)
            graph[v].append(u)

        visited = [False] * n
        visited[source] = True
        queue = deque([source])

        while queue:
            u = queue.popleft()
            if u == destination:
                return True
            for v in graph[u]:
                if not visited[v]:
                    visited[v] = True
                    queue.append(v)
        return False
