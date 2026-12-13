// 98. Validate Binary Search Tree
// 부모와의 비교만으로는 부족합니다. 왼쪽으로 내려갈 때는 조상에서 정한 상한도 지켜야 합니다.
class Solution {
    public boolean isValidBST(TreeNode root) {
        return check(root, Long.MIN_VALUE, Long.MAX_VALUE);
    }

    // node 아래의 값은 모두 low보다 크고 high보다 작아야 합니다.
    private boolean check(TreeNode node, long low, long high) {
        if (node == null) {
            return true;
        }
        if (node.val <= low || node.val >= high) {
            return false;
        }
        return check(node.left, low, node.val) && check(node.right, node.val, high);
    }
}
