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
    struct StackNode {
        TreeNode* node;
        int depth;
    };

    int maxDepth(TreeNode* root) {


        int res = 0;

        stack<StackNode> _stack;

        _stack.push(StackNode(root,1));
        while(!_stack.empty()) {

            auto stackNode = _stack.top();
            _stack.pop();

            if(!stackNode.node) {
                continue;
            }

            res = max(res, stackNode.depth);
            _stack.push(StackNode(stackNode.node->left, stackNode.depth+1));
            _stack.push(StackNode(stackNode.node->right, stackNode.depth+1));
            
        }

        return res;
    }
};
