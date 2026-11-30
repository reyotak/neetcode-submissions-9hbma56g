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
            std::deque<TreeNode*> temp;
            for (auto nodes : node_stack) {
                if (nodes != nullptr) {
                    if (nodes->left != nullptr) {
                        temp.push_back(nodes->left);
                    }

                    if (nodes->right != nullptr) {
                        temp.push_back(nodes->right);
                    }
                }
            }

            height++;
            node_stack = temp;
            //std::cout << node_stack.size() << std::endl;
        }

        return height;
    }
};
