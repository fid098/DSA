class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        /*
            given a tree of n nodes form 0 to n - 1
            and n - 1 edges where [a, b] means theres an edge 

            we can choose any node of the tree as the root, when you select a node as the root, the result tree has heigh h. Among all posible rooted tree, those with minimum height are called min height trees 

            return a list of mhts 

            brute force:
            for every node, run bfs with the node as the start then update a result array with the height from the node

            return the number of nodes with the shortest height

            optimal below:

        */

        if (n == 1){
            return {0};
        }


        std::vector<std::vector<int>> adj(n);
        std::vector<int> degree(n, 0);

        for (const auto& edge : edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
            degree[edge[0]]++;
            degree[edge[1]]++;
        }

        std::queue<int> leaves;

        for (int i {}; i < n; i++){
            if (degree[i] == 1){
                leaves.push(i);
            }
        }
        
        int remaining = n;   //n nodes remaining 
        while (remaining > 2){
            int leaf_count = leaves.size();
            remaining -= leaf_count;  //take the number of leaves out of remaining

            for (int i {}; i < leaf_count; i++){
                int node = leaves.front();
                leaves.pop();

                for (int nei : adj[node]){
                    degree[nei]--;
                    if (degree[nei] == 1){
                        leaves.push(nei);
                    }
                }
            }
        }

        std::vector<int> ans;
        while (!leaves.empty()){
            ans.push_back(leaves.front());
            leaves.pop();
        }
        return ans;

    }
};