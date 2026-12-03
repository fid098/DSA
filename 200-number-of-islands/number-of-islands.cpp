class Solution {
private:
    void bfs(int r, int c, vector<vector<char>>& grid, int ROWS, int COLS){
        std::vector<std::pair<int, int>> directions{{1,0}, {0,1}, {-1,0}, {0,-1}};
        std::queue<std::pair<int, int>> q;

        q.push({r, c});
        while (!q.empty()){
            auto [r, c] = q.front();
            q.pop();

            for (const auto& [dr, dc] : directions){
                int nr = r + dr;
                int nc = c + dc;

                if (nr < 0 || nc < 0 || nr >= ROWS || nc >= COLS || grid[nr][nc] == '0'){
                    continue;
                }

                if (grid[nr][nc] == '0'){
                    continue;
                }

                grid[nr][nc] = '0';
                q.push({nr, nc});
            }
        }
        return;
        
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();

        int num_islands {};

        for (int r {}; r < ROWS; r++){
            for (int c {}; c < COLS; c++){
                if (grid[r][c] == '1'){
                    num_islands++;
                    grid[r][c] = '0';
                    bfs(r, c, grid, ROWS, COLS);
                }
            }
        }

        return num_islands;

    }
};