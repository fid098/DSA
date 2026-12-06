class Solution {
private:
    int dfs(int node, std::vector<bool>& visited, const std::vector<std::vector<int>>& adj) {
        visited[node] = true;
        int count = 1;
        for (int nei : adj[node]) {
            if (!visited[nei]) {
                count += dfs(nei, visited, adj);
            }
        }
        return count;
    }

public:
    int maximumDetonation(vector<vector<int>>& bombs) {
        /*
            create an adjacency list for each bomb and what other bombs it could detonate
            then for each bomb, run dfs on it to get the max number of bombs that can be detonated.

        */
        int n = bombs.size();
        std::vector<std::vector<int>> adj(n);

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                long long dx = bombs[i][0] - bombs[j][0];  //difference between the x
                long long dy = bombs[i][1] - bombs[j][1];  //difference between the y
                long long r1 = bombs[i][2];  
                long long r2 = bombs[j][2];
                long long distSq = dx * dx + dy * dy;  //distance squared

                //instead of doing a square root on the distance squared before comparing
                //we can square the radius' to compare with the distance squared

                if (r1 * r1 >= distSq) {
                    adj[i].push_back(j);
                }
                if (r2 * r2 >= distSq) {
                    adj[j].push_back(i);
                }
            }
        }

        int res = 0;
        for (int i = 0; i < n; i++) {
            std::vector<bool> visited(n, false);
            res = std::max(res, dfs(i, visited, adj));
        }

        return res;
    }
};