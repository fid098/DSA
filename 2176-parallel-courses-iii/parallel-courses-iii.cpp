class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        /*
            n courses labeled from 1 - n
            also given a 2d integer array relations = [prevcourse, nextcourse]

        */

        std::vector<std::vector<int>> adj(n);
        std::vector<int> indegree(n, 0);

        for (const auto& r : relations) {
            int u = r[0] - 1;
            int v = r[1] - 1;
            adj[u].push_back(v);
            indegree[v]++;
        }

        std::vector<int> dist = time;

        std::queue<int> q;
        for (int i {}; i<n; i++){
            if (indegree[i] == 0){
                q.push(i);
            }
        }

        while (!q.empty()){
            int n = q.front();
            q.pop();

            for (int nei : adj[n]){
                dist[nei] = std::max(dist[nei], dist[n] + time[nei]);
                indegree[nei]--;
                if (indegree[nei] == 0){
                    q.push(nei);
                }
            }
        }

        return *std::max_element(dist.begin(), dist.end());



    }
};