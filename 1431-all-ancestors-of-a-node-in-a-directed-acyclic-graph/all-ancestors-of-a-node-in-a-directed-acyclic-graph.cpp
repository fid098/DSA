class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        /*
            given a positive integer n that represents number of nodes 
            numbered from 0 to n - 1

            edges array [from, to] 
            return a list answer, where answer[i] is the list of ancestors of the ith node, in ascending order 

            0 - 3
            0 - 4
            1 - 3
            2 - 4
            2 - 7
            3 - 5
            3 - 6
            3 - 7
            4 - 6

            0 1 2 have 0 indegrees
            3 has 2 indegrees
            4 has 2 indegrees
            5 has 3 indegrees
            6 has 5 indegrees
            7 has 4 indegrees

            adj list which is [node : list of nodes it points to]

            approach 1 
            topo sort by adding the node to its neighbours ancestor list and adding the nodes ancestor list to the node 

            approach 2
            run bfs from every node and add that node to the reachable nodes list

        */

        std::vector<std::vector<int>> adj(n);
        for (const auto& edge : edges){
            adj[edge[0]].push_back(edge[1]);   //from : list of nodes it can go to
        }

        std::vector<std::vector<int>> result(n);

        for (int i {}; i < n; i++){
            //fresh visited and queue for each node 
            std::vector<bool> visited(n, false);
            std::queue<int> q;
            visited[i] = true;
            q.push(i);


            while (!q.empty()){
                int node = q.front();
                q.pop();

                for (int nei : adj[node]){
                    if (!visited[nei]){
                        visited[nei] = true;
                        result[nei].push_back(i);
                        q.push(nei);
                    }
                }
            }
        }

        return result;
    }
};