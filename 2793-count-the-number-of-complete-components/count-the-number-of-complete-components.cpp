class Solution {
    std::vector<int> parent;
private:
    int find(int x){
        if (parent[x] != x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int x, int y){
        int rx = find(x);
        int ry = find(y);
        if (rx == ry){
            return false;
        }

        parent[ry] = rx;
        return true;
    }
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        /*
            given edges where [a, b] means there is an undirected edge between a and b
            return the number of connected components of the graph

            dsu on the graph 

        */

        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        //connect all nodes
        for (const auto& entry : edges){
            unite(entry[0], entry[1]);
        }

        std::vector<int> node_count(n, 0);
        std::vector<int> edge_count(n, 0);

        for (int i {}; i < n; i++) {
            node_count[find(i)]++;
        }

        for (const auto& entry : edges) {
            edge_count[find(entry[0])]++;
        }

        // 3. Check if each root's component forms a complete graph
        int complete_components {};
        for (int i {}; i < n; i++) {
            if (find(i) == i) {
                int v = node_count[i];
                int e = edge_count[i];
                if (e == v * (v - 1) / 2) {
                    complete_components++;
                }
            }
        }

        return complete_components;
    }
};