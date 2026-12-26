// Same Tree, Trees, Easy
// Pattern: recursion on two trees at once; base cases (both null, one null, values differ), then && of both subtrees
// Time O(n), Space O(h) (call stack, h = tree height)
// Tripped on: checked p->val before the null checks (crashes on nullptr); threw away the recursive //return. last condition: It keeps going while the && still needs the next answer, and it stops as soon //as one is false.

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
    bool isSameTree(TreeNode* p, TreeNode* q) {

        if (p==nullptr && q==nullptr) {
            return true;

        }
        if (p==nullptr || q==nullptr) {
            return false;
        }
        if (p->val != q->val) {
            return false;

        }

        return (isSameTree(p->left,q->left) && isSameTree(p->right,q->right));

    }
};