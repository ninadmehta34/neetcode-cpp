// Tree basics: reference for TreeNode, pointers, ->, nullptr, swap
// A node is a box: val + a left arrow + a right arrow. TreeNode* means "an arrow to a node".
// root->left : follow the arrow and read the node's left arrow.  nullptr : an arrow to nothing.
// (new makes a node. This demo never frees them, which is fine for a tiny test.)

#include <iostream>
#include <algorithm>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

int main() {
    TreeNode* root = new TreeNode(4);     // make a node holding 4
    root->left = new TreeNode(2);         // left child holds 2
    root->right = new TreeNode(7);        // right child holds 7

    cout << root->val << endl;            // 4
    cout << root->left->val << endl;      // 2
    cout << root->right->val << endl;     // 7

    swap(root->left, root->right);        // swap the two arrows
    cout << root->left->val << endl;      // now 7
    cout << root->right->val << endl;     // now 2
    return 0;
}