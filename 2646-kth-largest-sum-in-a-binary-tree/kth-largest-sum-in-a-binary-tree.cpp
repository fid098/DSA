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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        std::queue<TreeNode*> q;
        q.push(root);

        std::priority_queue<long long, std::vector<long long>> maxh;

        while (!q.empty()){
            int n = q.size();
            std::vector<int> level;
            for (int i {}; i < n; i++){
                TreeNode* node = q.front();
                q.pop();

                level.push_back(node->val);

                if (node->left){
                    q.push(node->left);
                }
                if (node->right){
                    q.push(node->right);
                }
            }
            long long level_sum = std::accumulate(level.begin(), level.end(), 0LL);
            maxh.push(level_sum);
        }

        if (maxh.size() < k){
            return -1;
        }

        for (int i = 1; i < k; i++){
            maxh.pop();
        }

        return maxh.top();
    }
};