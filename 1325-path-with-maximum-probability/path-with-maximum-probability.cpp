class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        /*
            given an undirected weighted graph of n nodes represented by edge list [a,b]
            probability of success travelling that edge is succProb[i]

            given start and end nodes, find the path with the max probability of success to go from start to end 
            return its success probability

            we have an adjacency list between every node and its neighbours and the probability between each neigbour
            we start at start 

            pop out its prob and node 
            get its neighbours 
            if weve gone to its neighbours before continue to the next neighbour 
            if we havent, check if the prob and probto that neighbouor is less than probzero[nei]
            if so update probzero[nei]



        */
        std::vector<bool> visited(n, false);
        std::vector<double> prob_zero(n, 0.0);
        std::priority_queue<std::pair<double, int>, std::vector<std::pair<double,int>>> maxh;
        std::vector<std::vector<std::pair<int,double>>> adj(n);

        for (int i {}; i < edges.size(); i++){
            double prob = succProb[i];
            adj[edges[i][0]].push_back({edges[i][1], prob});
            adj[edges[i][1]].push_back({edges[i][0], prob});
        }


        maxh.push({1.0, start_node});   //total prob from start, start
        visited[start_node] = true;
        prob_zero[start_node] = 1.0;

        while (!maxh.empty()){
            auto [prob, node] = maxh.top();
            visited[node] = true;
            maxh.pop();

            for (const auto& [nei, probto] : adj[node]){
                if (visited[nei] == true){
                    continue;
                }

                if ((prob * probto) > prob_zero[nei]){
                    prob_zero[nei] = (probto * prob);
                    maxh.push({prob_zero[nei], nei});
                }
            }
        }

        if (prob_zero[end_node] == 0.0){
            return 0;
        }
        else{
            return prob_zero[end_node];
        }

    }
};