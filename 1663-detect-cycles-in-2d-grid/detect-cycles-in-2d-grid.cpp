class Solution {
    std::vector<std::pair<int, int>> directions {{1,0}, {0,1}, {-1,0}, {0,-1}};
private:
    bool dfs(int r, int c, int prevr, int prevc, vector<vector<char>>& grid, std::vector<std::vector<bool>>& visited){
        visited[r][c] = true;
        for (const auto& [dr, dc] : directions){
            int nr = r + dr;
            int nc = c + dc;
            if (nr < 0 || nc < 0 || nr >= grid.size() || nc >= grid[0].size()){
                //if out of bounds continue to another directon
                continue;
            }
            if (grid[nr][nc] != grid[r][c]){
                //if not the same letter continue
                continue;
            }
            if (prevr == nr && prevc == nc){
                //if we are going back to where we just where continue
                continue;
            }
            if (visited[nr][nc] == true && (prevr != nr && prevc != nc)){
                //if in visited but not the parent, this is a cycle
                return true;
            }
            if (dfs(nr, nc, r, c, grid, visited)){
                //if we do this for the next positions and there is a cycle, return true
                return true;
            }
        }

        return false;
    }
public:
    bool containsCycle(vector<vector<char>>& grid) {
        /*
            given 2d array of size mxn
            - need to find if there exists any cycle consisting of the same value in grid
            - a cycle is a path of lenght 4 or more that starts and ends at the same cell
            - from a given cell you can move to 4 directions if it has the same value

            you cannot move to the cell that you visited in your last move

            you cannot move to the cell that you visited in your last move

            dfs approach
            keep a visited list 
            
            dfs to all same cell directions then add to visited
            if we get to a cell that is not the parent but it is visited then we have a cycle 

            DSU approach
            for every cell unite them with its down and right neighbours, if it returns false then its already in the same set, therefore we have a cycle

        */

        int ROWS = grid.size();
        int COLS = grid[0].size();
        std::vector<std::vector<bool>> visited(ROWS, std::vector<bool>(COLS, false));

        for (int r {}; r < ROWS; r++){
            for (int c {}; c < COLS; c++){
                if (visited[r][c] == false && dfs(r, c, -1, -1, grid, visited)){
                    return true;
                }
            }
        }

        return false;
    }
};