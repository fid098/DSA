class Solution {
    std::vector<int> parent, size;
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
        if (size[rx] < size[ry]){
            swap(rx, ry);
        }
        parent[ry] = rx;
        size[rx] += size[ry];
        return true;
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

        parent.resize(ROWS * COLS);
        size.resize(ROWS * COLS, 1);
        iota(parent.begin(), parent.end(), 0);

        for (int r {}; r < ROWS; r++){
            for (int c {}; c < COLS; c++){
                int id = r * COLS + c;
                if ((r + 1) < ROWS && grid[r][c] == grid[r+1][c] && !unite(id, id + COLS)){
                    return true;
                }
                if ((c + 1) < COLS && grid[r][c] == grid[r][c+1] && !unite(id, id + 1)){
                    return true;
                }
            }
        }

        return false;

    }
    
};