class Solution {
public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        /*
            n people labeled from 0 to n - 1
            each person has a different amount of money and a different level of quitness

            given richer[i] = [a,b] a is richer than b
            quite[i] is the quitness of the ith person

            all the given data in richer are logically correct 

            return an integer array where answer[x] = y if y is the least quite person

            richer = [[1,0],[2,1],[3,1],[3,7],[4,3],[5,3],[6,3]], quiet = [3,2,5,4,6,1,7,0]

            Output: [5,5,2,5,4,5,6,7]

            answer[0] = 5
            [5, 3] [3, 1] [1, 0]


            topo sort 
            i create an adj list for every node to point to a list of nodes that it is richer than 
            then increment that nodes indegree

            if any indegree == 0, push to queue
            pop from queue, for every node I am richer than, get the most quiet and update that node with the most quiet

        */

        int n = quiet.size();
        std::vector<std::vector<int>> adj(n);
        std::vector<int> indegree(n,0);

        for (const auto& edge : richer){
            adj[edge[0]].push_back(edge[1]);
            indegree[edge[1]]++;
        }

        std::queue<int> q;
        for (int i {}; i < n; i++){
            if (indegree[i] == 0){
                q.push(i);
            }
        }

        std::vector<int> answer(n);
        iota(answer.begin(), answer.end(), 0);

        while (!q.empty()){
            int node = q.front();
            q.pop();


            for (int nei : adj[node]){
                //compare quietness with all the people its richer than
                if (quiet[answer[node]] < quiet[answer[nei]]){
                    answer[nei] = answer[node];
                }
                indegree[nei]--;
                if(indegree[nei] == 0){
                    q.push(nei);
                }
            }
        }

        return answer;
    }
};