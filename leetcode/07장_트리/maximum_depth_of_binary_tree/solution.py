# 104. Maximum Depth of Binary Tree
# 이 문제는 경로의 노드 수를 셉니다. 루트 하나뿐인 트리의 답은 1입니다.
from typing import Optional

# LeetCode가 미리 정의해 두는 클래스입니다.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right


class Solution:
    def maxDepth(self, root: Optional["TreeNode"]) -> int:
        if root is None:
            return 0
        return max(self.maxDepth(root.left), self.maxDepth(root.right)) + 1
