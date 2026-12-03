class Solution {
private: 
    void dfs(int r, int c, std::vector<std::vector<bool>>& visited, int ROWS, int COLS, std::vector<std::vector<char>>& grid){
        if (r < 0 || c < 0 || r >= ROWS || c >= COLS || visited[r][c] == true){
            return;
        }

        if (grid[r][c] == '0'){
            return;
        }

        visited[r][c] = true;

        dfs(r + 1, c, visited, ROWS, COLS, grid);
        dfs(r - 1, c, visited, ROWS, COLS, grid);
        dfs(r, c + 1, visited, ROWS, COLS, grid);
        dfs(r, c - 1, visited, ROWS, COLS, grid);

        return;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int ROWS = grid.size();
        int COLS = grid[0].size();

        std::vector<std::vector<bool>> visited(ROWS, std::vector<bool>(COLS, false));
        std::vector<std::pair<int, int>> directions{{1,0}, {0,1}, {-1,0}, {0,-1}};
        int num_islands {};

        for (int r {}; r < ROWS; r++){
            for (int c {}; c < COLS; c++){
                if (grid[r][c] == '1' && visited[r][c] == false){
                    num_islands++;
                    dfs(r, c, visited, ROWS, COLS, grid);
                }
            }
        }

        return num_islands;

    }
};