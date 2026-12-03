class Solution {
private:
    void dfs(int node, std::vector<int>& path, std::vector<std::vector<int>>& result, vector<vector<int>>& graph){
        path.push_back(node);

        if (node == graph.size() - 1){
            result.push_back(path);
            path.pop_back();
            return;
        }

        for (const auto& nei : graph[node]){
            dfs(nei, path, result, graph);
        }

        path.pop_back();
        return;
    }
public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        /*
            find all possible paths from 0 to n - 1

            create an adjacency list
            n - 1 is the node with no adjacency or neighbours

            keep a path vector and call dfs on the neighbours until you get to the node with no outgoing edges 

            result = []
            path = []
            from 0:
             path = [0]
             if graph[0].size == 0, add to result
             for node in neighbours graph[0]
                dfs(node, path, result)   // 1, [0], []
                    path = [0,1]
                    if graph[1].size == 0, add to result
                    for node in neighbours  graph[1]
                    dfs(node, path, result)  //3, [0,1], []
                    if graph[3].size == 0, add to result
                    return
                    path = [0,1,3]
                    

        */

        std::vector<std::vector<int>> result;
        std::vector<int> path;

        dfs(0, path, result, graph);

        return result;
        
    }
};