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
    int widthOfBinaryTree(TreeNode* root) {
        /*
            the width of one level is defined as the lenght between end nodes (non null)
            where null nodes between end nodes 

        */
        long long ans {};
        std::queue<std::pair<TreeNode*, long long>> q;
        if (!root){
            return 0;
        }

        q.push({root, 0});

        while (!q.empty()){
            int n = q.size();
            long long first;
            long long last;
            long long mmin = q.front().second;
            for (int i{}; i<n; i++){
                TreeNode* curr_node = q.front().first;
                long long curr_id = q.front().second - mmin;
                q.pop();
                if (i==0){
                    first = curr_id;
                }
                if (i==n-1){
                    last = curr_id;
                }
                if (curr_node->left){
                    q.push({curr_node->left, curr_id*2+1});
                }
                if (curr_node->right){
                    q.push({curr_node->right, curr_id*2+2});
                }
            }
            ans = std::max(ans, last-first+1);
        }
        return ans;
    }
};