// Subtree of Another Tree,Trees, Easy
// Pattern: isSubtree walks root and calls an isSame helper at every node
// Time O(n*m), Space O(h)
// Tripped on: needed a hint to split "search the tree from (root,subRoot)" from "are these identical";
//   null checks placed after ->val.
//   Plan outline was guided, code written by me from the comments.

class Solution {
public:

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        
    if (root==nullptr) {
        return false;
    }

    if (isSame(root,subRoot)) {
        return true;
    }

    return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);

    }
    
    bool isSame(TreeNode* a, TreeNode* b) {
            if ((a==nullptr) && (b==nullptr)) {
                return true;
            }
            if ((a==nullptr) || (b==nullptr)) {
                return false;
            }

            if ((a->val != b->val)) {
                return false;
            }
        return (isSame(a->left,b->left) && isSame(a->right,b->right));

        }

};