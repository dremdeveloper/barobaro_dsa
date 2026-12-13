// 104. Maximum Depth of Binary Tree
// 이 문제는 경로의 노드 수를 셉니다. 루트 하나뿐인 트리의 답은 1입니다.
/*
 * LeetCode가 미리 정의해 두는 클래스입니다.
 * class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 * }
 */
class Solution {
    public int maxDepth(TreeNode root) {
        if (root == null) {
            return 0;
        }
        return Math.max(maxDepth(root.left), maxDepth(root.right)) + 1;
    }
}
