class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        /*
            cities in a country numbered 0 to n - 1
            roads = [a, b] bidirectional

            we need to assign each city with an integer value from 1 to n
            each value can be used once
            the importance of a road is the sum of the values of the cities it connects

            4 has one edge - 1
            0 has two edges - 2
            3 has two edges - 3
            1 has three edges - 4
            2 has 4 edges

            {edges, node}, sorted
            [{1,4}, {2,0}, {2,3}, {3,1}, {4,2}]  heap

        */

            std::vector<std::vector<int>> adj(n);
            for (auto entry : roads){
                adj[entry[0]].push_back(entry[1]);
                adj[entry[1]].push_back(entry[0]);
            }

            std::priority_queue<std::pair<int,int>, std::vector<std::pair<int,int>>, std::greater<std::pair<int,int>>> minh;

            for (int i {}; i < n; i++){
                int sz = adj[i].size();
                minh.push({sz, i});
            } 

            std::unordered_map<int, int> rankings;

            for (int i = 1; i <= n; i++){
                std::pair<int,int> node = minh.top();
                rankings[node.second] = i;
                minh.pop();
            }

            long long total = 0;
            for (auto entry : roads){
                total += (rankings[entry[0]] + rankings[entry[1]]);
            }

            return total;

    }
};