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


// what is the biggest path in a tree
// the distance between the left + right height on a subtree
// basically run a dfs and found the heights of each node

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {

        if (root == nullptr) {
            return 0;
        }

        std::stack<TreeNode*> node_stack;
        node_stack.push(root);
        int max_diameter = 0;

        std::unordered_map<TreeNode*, int> height_map;
        height_map[nullptr] = 0;

        while (!node_stack.empty()) {
            
            TreeNode* top = node_stack.top();

            if (top->left != nullptr && !height_map.contains(top->left)) {
                node_stack.push(top->left);
            } else if (top->right != nullptr && !height_map.contains(top->right)) {
                node_stack.push(top->right);
            } else {
                height_map[top] = 1 + std::max(
                    height_map[top->left], height_map[top->right]);
                int diameter = height_map[top->left] + height_map[top->right];
                max_diameter = std::max(max_diameter, diameter);
                node_stack.pop();
            }

        }
        
        return max_diameter;
    }
};
