// Diameter of Binary Tree, Trees/DFS,Easy
// Pattern: helper depth() returns subtree depth (1 + max(left, right)) and
//          updates member best = max(best, left + right) at every node.
// Time: O(n)   Space: O(h) recursion stack
// Tripped on: needed the two-function structure from guidance (return depth,
//             update best on the side); best declared locally instead of as a
//             member; function name/param mismatches. Put on redo list.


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
    int best = 0;
    int diameterOfBinaryTree(TreeNode* root) {
        
        depth(root);
        return best;

    }
    
    int depth(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    int left = depth(root->left);
    int right = depth(root->right);
    best = max(best,left+right);
    return 1+max(left,right);
    }


};
