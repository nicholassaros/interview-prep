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
    TreeNode* invertTree(TreeNode* root) {
        
        stack<TreeNode*> _stack;
        _stack.push(root);

        while(!_stack.empty()) {
            auto node = _stack.top();
            _stack.pop();

            if(!node) {
                continue;
            }

            swap(node->left, node->right);
            _stack.push(node->left);
            _stack.push(node->right);
        }

        return root;


    }
};
