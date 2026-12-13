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
    bool isCompleteTree(TreeNode* root) {
        std::queue<TreeNode*> q;
        q.push(root);

        bool null_reached = false;
        while (!q.empty()){
            int n = q.size();
            for (int i {}; i < n; i++){
                TreeNode* node = q.front();
                q.pop();

                if (node == nullptr){
                    null_reached = true;
                }
                else{
                    if (null_reached){
                        return false;
                    }
                    
                    q.push(node->left);
                    q.push(node->right);
                }
            }
        }

        return true;
    }
};