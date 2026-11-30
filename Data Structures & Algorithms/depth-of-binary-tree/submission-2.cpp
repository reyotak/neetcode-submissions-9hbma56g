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
    int maxDepth(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }
        std::deque<TreeNode*> node_stack;
        node_stack.push_back(root);
        int height = 0;

        while (!node_stack.empty()) {

            // add the next values, remove all old values, increase by 1 height
            int len = node_stack.size();
            for (int i = 0; i < len; i++) {
                auto node = node_stack.front();
                node_stack.pop_front();

                if (node != nullptr) {
                    if (node->left != nullptr) {
                        node_stack.push_back(node->left);
                    }

                    if (node->right != nullptr) {
                        node_stack.push_back(node->right);
                    }
                }
            }

            height++;
            //std::cout << node_stack.size() << std::endl;
        }

        return height;
    }
};
