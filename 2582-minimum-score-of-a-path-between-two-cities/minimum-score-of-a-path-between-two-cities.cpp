class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        /*
            given a positive integer n cities from 1 to n
            given array roads where roads[i] = [a,b, distance] indicates that there is a bidirectional road between cities a and b with distance 

            the score of a path between two cities is the minimum distance of a road in this path

            n = 4, roads = [[1,2,9],[2,3,6],[2,4,5],[1,4,7]]

            adj list of all the nodes and where they go to with their path weight 
            distance vector with distance from every node to 1

            start at 1 with mindistance int_max

            keep a min_distance value 

            go from 1 to its neighbours 
            take mindistance
            update visited aswell
            if at 4 update, min_distance value
            keep going until the end
            


        */

        std::vector<int> dist_one(n + 1, INT_MAX);
        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int,int>>> minh;
        std::vector<int> visited(n+1);
        std::vector<std::vector<std::pair<int, int>>> adj(n + 1);
        int min_distance = INT_MAX;

        for (auto& entry : roads){
            adj[entry[0]].push_back({entry[1],entry[2]});
            adj[entry[1]].push_back({entry[0],entry[2]});
        }

        minh.push({INT_MAX, 1});

        while (!minh.empty()){
            auto [score, node] = minh.top();
            minh.pop();

            if (visited[node] == true){
                continue;
            }
            
            visited[node] = true;

            for (const auto& [nei, wei] : adj[node]){
                min_distance = std::min(min_distance, wei);

                if (std::min(score, wei) < dist_one[nei]){
                    dist_one[nei] = std::min(score, wei);
                    minh.push({dist_one[nei], nei});
                }
            }
        }

        return min_distance;

    }
};