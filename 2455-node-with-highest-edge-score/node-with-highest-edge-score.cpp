class Solution {
public:
    int edgeScore(vector<int>& edges) {
        /*
       
        have a graph with n nodes 
        each node has exactly one outgoing edge
        
        edges array with lenght n, each element indicates that there is an edge from i to edges[i]
        
        edges = [1,0,0,0,0,7,7,5]
        index 0: edge from 0 to 1
        
        edge score of each element is the sum of the lables of all the node that have a edge pointing to i
        return nodes with highest edge score, if multiple indexes have the same score, return the node with smallest index
        
        edges = [1,0,0,0,0,7,7,5]
        1,2,3,4 point to 0
        0 points to 1
        5,6 point to 7
        7 points to 5
        
        iterate through the size of the edges for the indegree map
        for each index, update the indegree map with the value at that index
        
       */
        
        std::vector<long long> indegrees(edges.size(), 0);
        for (int i {}; i < edges.size(); i++){
            indegrees[edges[i]] += i;
        }
        
        int res = -1;
        long long max = LLONG_MIN;
        for (int i {}; i < edges.size(); i++){
            if (indegrees[i] > max){
                max = indegrees[i];
                res = i;
            }
        }
        
        return res;
    }
};