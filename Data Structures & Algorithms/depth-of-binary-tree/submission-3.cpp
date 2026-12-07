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

// do a dfs

class Solution {
public:
    int maxDepth(TreeNode* root) {

        if (root == nullptr) {
            return 0;
        }

        std::stack<std::pair<TreeNode*, int>> node_stack;
        node_stack.push({root, 1});
        int max_depth = 0;
        
        while (!node_stack.empty()) {

            auto node = node_stack.top();
            node_stack.pop();

            if (node.first->left != nullptr) {
                node_stack.push({node.first->left, node.second + 1});
            }

            if (node.first->right != nullptr) {
                node_stack.push({node.first->right, node.second + 1});
            }

            max_depth = std::max(max_depth, node.second);
        }

        return max_depth;
    }
};
