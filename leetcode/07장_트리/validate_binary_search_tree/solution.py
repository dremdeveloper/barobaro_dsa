# 98. Validate Binary Search Tree
# 부모와의 비교만으로는 부족합니다. 왼쪽으로 내려갈 때는 조상에서 정한 상한도 지켜야 합니다.
from typing import Optional


class Solution:
    def isValidBST(self, root: Optional["TreeNode"]) -> bool:
        def check(node, low, high) -> bool:
            if node is None:
                return True
            if not (low < node.val < high):
                return False
            return check(node.left, low, node.val) and check(node.right, node.val, high)

        return check(root, float("-inf"), float("inf"))
