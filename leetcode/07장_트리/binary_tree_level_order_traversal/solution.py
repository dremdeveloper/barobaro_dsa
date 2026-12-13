# 102. Binary Tree Level Order Traversal
# 한 층을 시작할 때 큐에 몇 개가 있었는지 먼저 셉니다. 새로 넣은 자식은 다음 층의 몫입니다.
from collections import deque
from typing import List, Optional


class Solution:
    def levelOrder(self, root: Optional["TreeNode"]) -> List[List[int]]:
        result = []
        queue = deque([root]) if root else deque()

        while queue:
            level = []
            for _ in range(len(queue)):
                node = queue.popleft()
                level.append(node.val)
                if node.left:
                    queue.append(node.left)
                if node.right:
                    queue.append(node.right)
            result.append(level)
        return result
