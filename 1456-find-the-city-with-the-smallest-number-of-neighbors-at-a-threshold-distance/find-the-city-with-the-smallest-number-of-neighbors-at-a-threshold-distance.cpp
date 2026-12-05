class Solution {
private:
    int djikstra(int node, int n, std::vector<std::vector<int>>& edges, const std::vector<std::vector<std::pair<int, int>>>& adj, int distanceThreshold){

        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int,int>>> minh;

        std::vector<int> visited(n, false);

        visited[node] = true;
        minh.push({0, node});

        std::vector<int> distance_node(n, INT_MAX);
        distance_node[node] = 0;

        while (!minh.empty()){
            auto [w, no] = minh.top();
            minh.pop();
            visited[no] = true;

            if (w > distance_node[no]){
                continue;
            }

            for (const auto& [nei, wei] : adj[no]){
                if (distance_node[nei] > (w + wei)){
                    distance_node[nei] = (w + wei);
                    minh.push({distance_node[nei], nei});
                }
            }
        }

        int reachable = 0;
        for (int i {}; i < n; i++){
            if (i != node && distance_node[i] <= distanceThreshold){
                reachable++;
            }
        }

        return reachable;
    }

public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        /*
            n cities numbered from 0 to n-1
            edges = [from, to, weight]
            given distancetheshold

            return the city with the smallest number of cities that are reachable through some path and whose distance is at most distancethreshold, if there are multiple such cities return the city with the greatest number.


        */

        std::vector<int> result;

        std::vector<std::vector<std::pair<int,int>>> adj(n);
        for (auto entry : edges){
            adj[entry[0]].push_back({entry[1], entry[2]});
            adj[entry[1]].push_back({entry[0], entry[2]});
        }

        for (int i {}; i < n; i++){
            result.push_back(djikstra(i, n, edges, adj, distanceThreshold));
        }

        int min_reachable = INT_MAX;
        int best = -1;

        for (int i {}; i < n; i++){
            if (result[i] <= min_reachable){
                min_reachable = result[i];
                best = i;
            }
        }


        return best;


        
    }
};