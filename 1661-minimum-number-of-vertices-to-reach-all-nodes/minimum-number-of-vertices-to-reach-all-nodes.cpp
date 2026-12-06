class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        /*
            n vertices numbered 0 to n - 1
            edges [from, to]

            find the smallest set of vertices from which all nodes in the graph are reachable. 

            basically the nodes with 0 indegrees
        */

        std::vector<int> indegree(n, 0);
        std::vector<int> result;
        for (auto edge : edges){
            indegree[edge[1]]++;
        }
        for (int i {}; i<n; i++){
            if (indegree[i] == 0){
                result.push_back(i);
            }
        }

        return result;
    }
};