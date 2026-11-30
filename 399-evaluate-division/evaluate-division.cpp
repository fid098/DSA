class Solution {
private:
    double bfs(std::string source, std::string target, std::unordered_map<std::string, std::vector<std::pair<std::string, double>>>& adj){
        if (!adj.count(source) || !adj.count(target)){
            return -1.0;
        }
        if (source == target){
            return 1.0;
        }

        std::unordered_set<std::string> visited;
        std::queue<std::pair<std::string, double>> q;
        visited.insert(source);
        q.push({source, 1.0});

        while (!q.empty()){
            auto [n, w] = q.front();
            q.pop();

            if (n == target){
                return w;
            }

            for (const auto [nei , weight] : adj[n]){
                if (!visited.count(nei)){
                    visited.insert(nei);
                    q.push({nei, w * weight});
                }
            }
        }

        return -1.0;
    }
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        std::unordered_map<std::string, std::vector<std::pair<std::string, double>>> adj;
        for (int i {}; i < equations.size(); i++){
            std::string a = equations[i][0];
            std::string b = equations[i][1];
            adj[a].push_back({b, values[i]});
            adj[b].push_back({a, (1.0 / values[i])});
        }

        std::vector<double> result;
        for (auto entry : queries){
            result.push_back(bfs(entry[0], entry[1], adj));
        }

        return result;
    }
};