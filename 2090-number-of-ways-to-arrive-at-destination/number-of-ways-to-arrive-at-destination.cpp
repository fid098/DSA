class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        /*
            in a city that consists of n intersections numbered 0 to n - 1
            with bidirectional roads between intersections 

            you can reach any intersection from any other intersection 
            and there is at most one road between two intersections

            - given an integer n 
            - given 2d integer roads, roads[i] = [u,v,time], road between u and v takes time to travel
            - we want to know in how many ways you can travel from intersection 0 to n - 1 in the shortest amount of time.

            return the number of ways you can arrive in your destination in the shortest amount of time. 

            return it modulo 10^9 + 7

            we need to find the number of times it takes to get to the end in the shortest amount of time 

            brute force 
            we could do dijkstras to find the shortest amount of time, 
            then do dfs on the graph and find the number of paths that have the same time as the shortest


            optimal way 
            have a ways array that tracks the number of ways to arrive to each node 
            run djikstras on each node and update ways from current node to neighbour nodes.
            
        */
        const int MOD = 1e9 + 7;

        std::vector<long long> ways(n, 0);
        std::vector<long long> distance_zero(n, LLONG_MAX);
        ways[0] = 1;
        distance_zero[0] = 0;

        std::priority_queue<std::pair<long long, int>, std::vector<std::pair<long long,int>>, std::greater<std::pair<long long,int>>> minh;
        minh.push({0, 0});

        std::vector<std::vector<std::pair<int,int>>> adj(n);
        for (auto entry : roads){
            adj[entry[0]].push_back({entry[1], entry[2]});
            adj[entry[1]].push_back({entry[0], entry[2]});
        }

        while (!minh.empty()){
            auto [w, no] = minh.top();
            minh.pop();

            //stale reads
            if (w > distance_zero[no]){
                continue;
            }

            for (const auto& [node, wei] : adj[no]){
                if ((w + wei) < distance_zero[node]){
                    //if strictly shorter path, update ways to that node with prev 
                    distance_zero[node] = (w + wei);
                    ways[node] = ways[no];
                    minh.push({distance_zero[node], node});
                }
                else if ((w + wei) == distance_zero[node]) {
                    ways[node] = (ways[no] + ways[node]) % MOD;
                }

            }
        }

        return ways[n-1] % MOD;



    }
};