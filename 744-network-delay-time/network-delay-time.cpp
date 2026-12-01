class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        /*
            given a network of n nodes from 1 to n
            - given times, which is a list of travel times as directed edges 
            times = [[2,1,1],[2,3,1],[3,4,1]]
                       0        1        2
                source[0] = 2
                target[0] = 1
                time[0] = 1

                source[1] = 2
                target[1] = 3
                time[1] = 1

                source[2] = 3
                target[2] = 4
                time[2] = 1

                k = 2, n = 4
            we send a signal from a given node k, return the minimum time it takes for all n nodes to recieve the signal 
            if impossible for all n nodes to recieve, return -1

            have an adjacency list to hold the source, target and time from each node, it is directed. 

            distance from 2 = [inf, 0, inf, inf]
                               1    2   3    4
            pq = [(0, 2)] #distance, root
            step 1 = pop node 2 = 0, 2
            neighbours of 2 are 1 and 3
            for 1:
                distance at 1 = inf > 1 so distance[1] = 1, push((1, 1))
            for 3:
                distance at 3 = inf > 1, so distance[3] = 1, push((1, 3))

            distance from 2 = [1, 0, 1, inf]
                               1  2  3    4
            pq = [(1, 1), (1, 3)]
            step 2 = pop node 1 = 1, 1
            no neighbours so leave it 
            step 3 = pop node 3 = 1, 3
            neighbours of 3 are 4
            for 4:
                distance at 4 = inf > distance[3] + 1 = inf > 2, so distance[4] = 2, push(2, 4)
            step 4 = pop node 4 = 2, 4
            no neighbours so leave it 
            distance from 2 = [1, 0, 1, 2]
                               1  2  3    4

            return the max of the array, if any index in distance from k was left at inf except 0 return -1
        */

        std::unordered_map<int, std::vector<std::pair<int, int>>> adj;
        for (auto time : times){
            int source = time[0];
            int target = time[1];
            int time_taken = time[2];
            adj[source].push_back({target, time_taken});
        }

        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<>> pq;
        std::vector<int> distance_fk(n + 1, INT_MAX);

        pq.push({0, k});
        distance_fk[k] = 0;

        while (!pq.empty()){
            auto [time, node] = pq.top(); 
            pq.pop();

            if (time > distance_fk[node]){
                continue;
            }

            for (auto [t, taken] : adj[node]){
                if (distance_fk[t] <= time + taken){
                    continue;
                }

                distance_fk[t] = time + taken;
                pq.push({distance_fk[t], t});
            }
        }

        int max_sf = INT_MIN;
        for (int i = 1; i < distance_fk.size(); i++){
            if (distance_fk[i] == INT_MAX){
                return -1;
            }
            max_sf = std::max(max_sf, distance_fk[i]);
        }

        return max_sf;
    }
};