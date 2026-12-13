/* 104. Maximum Depth of Binary Tree */
// 이 문제는 경로의 노드 수를 셉니다. 루트 하나뿐인 트리의 답은 1입니다.
#include <stddef.h>  // NULL

/*
 * LeetCode가 미리 정의해 두는 구조체입니다.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int maxDepth(struct TreeNode* root) {
    if (root == NULL) {
        return 0;
    }

    int left = maxDepth(root->left);
    int right = maxDepth(root->right);
    return (left > right ? left : right) + 1;
}
