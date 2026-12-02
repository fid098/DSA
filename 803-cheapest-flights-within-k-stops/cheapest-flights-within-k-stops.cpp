class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        /*
            there are n cities connected by some number of flights 
            - given an array flights where we have from, to and price
            - given three integers, src, dst and k
            return the cheapest price from src to dst with at most k stops
            if no such route return -1;

            i was thinking we just 

            n = 4, flights = [[0,1,100],[1,2,100],[2,0,100],[1,3,600],[2,3,200]], src = 0, dst = 3, k = 1

            adj = [[{1, 100}], [{2,100}, {3, 600}], [{0, 100}, {3, 200}], []]
                       0                 1                    2            3

            distance_fsrc = [0, inf, inf, inf] 
                             0    1    2    3

        */

        std::vector<std::vector<std::pair<int, int>>> adj(n);
        for (const auto& entry : flights) {
            adj[entry[0]].push_back({entry[1], entry[2]});
        }

        // Queue stores: {stops_used, current_node, total_cost_so_far}
        std::queue<std::tuple<int, int, int>> q;
        q.push({0, src, 0});

        std::vector<int> dist(n, INT_MAX);
        dist[src] = 0;

        while (!q.empty()) {
            auto [stops, node, cost] = q.front();
            q.pop();

            // Cannot take any more flights if we already used k stops
            if (stops > k) {
                continue;
            }

            for (const auto& [adjnode, weight] : adj[node]) {
                if (cost + weight < dist[adjnode]) {
                    dist[adjnode] = cost + weight;
                    q.push({stops + 1, adjnode, dist[adjnode]});
                }
            }
        }

        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};