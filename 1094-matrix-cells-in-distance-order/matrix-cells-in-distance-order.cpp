class Solution {
public:
    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
        /* 
        
        [0 0
         0 0]
         
         
         centre = (0, 1)
         
         add centre to the queue 
         pop it out, get its neighbours by 4 directional, then calculate the distance from centre and 
                
        */
        
        std::queue<std::pair<int, int>> q;
        q.push({rCenter, cCenter});
        std::vector<std::vector<int>> result;
        result.push_back({rCenter, cCenter});
        std::vector<std::pair<int, int>> directions {{1,0}, {0,1}, {-1,0}, {0,-1}};
        std::vector<std::vector<bool>> visited(rows, std::vector<bool>(cols, false));
        visited[rCenter][cCenter] = true;

        while (!q.empty()){
            int n = q.size();
            for (int i {}; i < n; i++){
                auto [r, c] = q.front();
                q.pop();

                for (const auto& [dr, dc] : directions){
                    int nr = r + dr;
                    int nc = c + dc;

                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols || visited[nr][nc] == true){
                        continue;
                    }

                    result.push_back({nr, nc});
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
            }
        }
        return result;
        
    }
};