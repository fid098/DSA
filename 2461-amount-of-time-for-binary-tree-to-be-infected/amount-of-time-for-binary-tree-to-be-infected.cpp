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
    void dfs(TreeNode* root, std::vector<std::vector<int>>& adj, TreeNode* parent){
        if (!root){
            return;
        }

        if (root->left){
            adj[root->val].push_back(root->left->val);
        }
        if (root->right){
            adj[root->val].push_back(root->right->val);
        }
        if (parent != nullptr){
            adj[root->val].push_back(parent->val);
        }

        dfs(root->left, adj, root);
        dfs(root->right, adj, root);

        return;


    }
public:
    int amountOfTime(TreeNode* root, int start) {
        /*
            given the root of a tree with unique values 
            and an integer start. 
            at minute 0, an infection starts from the node with value start

            each minute, a node becomes infected if,
            - the node is currently uninfected
            - the node is adjacent to an infected node

            return number of minutes needed for the tree to be infected

            adj list of every node and their neighbours 
            then bfs from start
        */

        std::vector<std::vector<int>> adj(100001);
        dfs(root, adj, nullptr);

        std::queue<int> q;
        q.push(start); 
        int total_minutes = -1;
        std::vector<int> visited(100001, false);
        visited[start] = true;


        while (!q.empty()){
            int n = q.size();
            for (int i {}; i < n; i++){
                int node = q.front();
                q.pop();

                for (const auto& nei : adj[node]){
                    if (visited[nei] == false){
                        visited[nei] = true;
                        q.push(nei);
                    }
                }
            }
            total_minutes++;
        }

        return total_minutes;
    }
};