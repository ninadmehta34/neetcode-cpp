// Same Tree, Trees, Easy
// Pattern: recursion on two trees at once; base cases (both null, one null, values differ), then && of both subtrees
// Time O(n), Space O(h) (call stack, h = tree height)
// Tripped on: checked p->val before the null checks (crashes on nullptr); threw away the recursive //return. last condition: It keeps going while the && still needs the next answer, and it stops as soon //as one is false.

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