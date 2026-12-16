// Binary Tree Level Order Traversal,Trees,Medium
// Pattern: BFS with a queue; read q.size() at the start of each level, process that many nodes, push their non-null children
// Time O(N), Space O(N) (N = number of nodes; the queue holds at most one level)
// Tripped on: queue and TreeNode were new; for loop had uninitialised i and <=; never declared m; used root
//   instead of m for the children; forgot the null checks; pushed the node instead of m->val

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
    vector<vector<int>> levelOrder(TreeNode* root) {
       vector<vector<int>> result;
       if (root == nullptr) {
        return {};
       } 
       queue<TreeNode*> q;
       q.push(root);
       while (!q.empty()) {
        int n=q.size(); 
        vector<int> current_vec;
        for (int i=0; i<n; i++) {
            TreeNode* m = q.front();
            current_vec.push_back(m->val);
            q.pop();
            if (m->left != nullptr) {
                 q.push(m->left);
            }
            if (m->right != nullptr) {
                q.push(m->right);
            }
           
        }
        result.push_back(current_vec);


       }
       return result;
    }
};
