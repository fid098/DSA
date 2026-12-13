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
private:
    TreeNode* dfs(TreeNode* node, std::unordered_set<int> set_delete, std::unordered_set<TreeNode*>& res_set){
        if (node == nullptr){
            return nullptr;
        }

        TreeNode* res = node;
        if (set_delete.contains(node->val)){
            res = nullptr;
            res_set.erase(node);
            if (node->left){
                res_set.insert(node->left);
            }
            if (node->right){
                res_set.insert(node->right);
            }
        }
        node->left = dfs(node->left, set_delete, res_set);
        node->right = dfs(node->right, set_delete, res_set);
        return res;

    }
public:
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        std::unordered_set<int> set_delete(to_delete.begin(), to_delete.end());
        std::unordered_set<TreeNode*> res_set;
        if (root){
            res_set.insert(root);
        }

        dfs(root, set_delete, res_set);
        std::vector<TreeNode*> ans(res_set.begin(), res_set.end());
        return ans;
    }
};