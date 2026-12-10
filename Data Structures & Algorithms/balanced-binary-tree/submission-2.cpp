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


// we can do a dfs on the left tree and then right tree
// compare the height

class Solution {

private:
    int dfs(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        std::stack<TreeNode*> node_stack;
        node_stack.push(root);
        std::unordered_map<TreeNode*, int> height_map;
        height_map[nullptr] = 0;

        while (!node_stack.empty()) {
            TreeNode* node = node_stack.top();

            if (node->left != nullptr && !height_map.contains(node->left)) {
                node_stack.push(node->left);
            } else if (node->right != nullptr && !height_map.contains(node->right)) {
                node_stack.push(node->right);
            } else {
                if (node->left == nullptr && node->right == nullptr) {
                    height_map[node] = 1;
                } else {
                    int diff = height_map[node->left] - height_map[node->right];
                    if (diff > 1 || diff < -1){
                        return false;
                    }
                    height_map[node] = 
                        std::max(height_map[node->left], height_map[node->right]) + 1;
                }
                node_stack.pop();
            }
        }

        return true;
    }

public:
    bool isBalanced(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        return dfs(root);
    }
};
