// Maximum Depth of Binary Tree, Trees, Easy
// Pattern: recursion returning a value; depth = 1 + max(depth of left, depth of right); nullptr = 0
// Time O(n), Space O(h) (call stack, h = tree height)
// Tripped on: first tried a shared counter (counts nodes, not depth); needed the idea of using the return values

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }
        int leftDepth = maxDepth(root -> left);
        int rightDepth = maxDepth(root -> right);
        return 1 + max(leftDepth,rightDepth);
    }

};