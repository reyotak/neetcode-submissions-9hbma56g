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

 // go to all nodes
 // swap left and right

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return nullptr;
        
        std::deque<TreeNode*> node_stack;
        node_stack.push_back(root);

        while (!node_stack.empty()) {

            int len = node_stack.size();
            for (int i = 0; i < len; i++) {

                auto node = node_stack.front();
                node_stack.pop_front();

                auto temp = node->left;
                node->left = node->right;
                node->right = temp;

                if (node->left != nullptr) {
                    node_stack.push_back(node->left);
                }

                if (node->right != nullptr) {
                    node_stack.push_back(node->right);
                }
            }
        }

        return root;
    }
};
