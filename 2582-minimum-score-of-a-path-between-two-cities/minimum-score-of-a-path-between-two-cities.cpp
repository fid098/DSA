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
            

            OR 

            A plain BFS through the graph and returning the least weight


        */

        std::vector<int> visited(n+1);
        std::vector<std::vector<std::pair<int, int>>> adj(n + 1);
        int min_distance = INT_MAX;
        std::queue<int> q;
        q.push(1);
        visited[1] = true;

        for (auto& entry : roads){
            adj[entry[0]].push_back({entry[1],entry[2]});
            adj[entry[1]].push_back({entry[0],entry[2]});
        }

        while (!q.empty()){
            int node = q.front();
            q.pop();


            for (const auto& [v , w] : adj[node]){
                min_distance = std::min(min_distance, w);
                
                if (visited[v] == true){
                    continue;
                }

                visited[v] = true;
                q.push(v);

            }
        }

        return min_distance;
    }
};