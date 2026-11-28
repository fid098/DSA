class Solution {
public:
    vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {
        /*
            given a grid, int row, int col and int color 
            
              [1 1]
              [1 2]
              
              all the 1s are one component, the 2 is another component
              the border would be all the ones
              
              row = 0, col = 1, colour = 3
              grid=
              [1,2,1] 
              [2,2,2]
              [1,2,1]
              
              [1,-1,1]
              [-1,-1,-1]
              [1,-1,1]
              
              [1,3,1]
              [3,2,3]
              [1,3,1]
              
            all the 2s are one component
            the middle two is not in the border
            
            row = 0, col = 1, colour = 3
              [1,2,2]
              [2,3,2]
              
              go through the grid, to find (row, col), then bfs from that cell to find all the elements in the component
              change to colour
              
              
              result 
              [1,3,3]
              [2,3,3]
            
            
        */
        
        int ROWS = grid.size();
        int COLS = grid[0].size();
        std::queue<std::pair<int, int>> q;
        std::vector<std::vector<bool>> visited(ROWS, std::vector<bool>(COLS, false));
        std::vector<std::pair<int, int>> directions {{0,1}, {1,0}, {-1,0}, {0,-1}};
        std::vector<std::pair<int, int>> boundary;
        int orig = grid[row][col];
        
        
        q.push({row, col});
        visited[row][col] = true;
        
        //bfs from the element in the queue, to find the connected components
        while (!q.empty()){
            int n = q.size();
            for (int i {}; i < n; i++){
                auto [r , c] = q.front();
                q.pop();
                bool isborder = false;
                
                for (auto [dr, dc] : directions){
                    int nr = r + dr;
                    int nc = c + dc;
                    
                    //if out of bounds
                    if (nr < 0 || nc < 0 || nr >= ROWS || nc >= COLS){
                        isborder = true;
                        continue;
                    }
                    
                    //if on the border
                    if (grid[nr][nc] != orig){
                        isborder = true;
                        continue;
                    }
                    
                    if (!visited[nr][nc]){
                        q.push({nr, nc});
                        visited[nr][nc] = true;
                    }
                    
                }
                if (isborder){
                    boundary.push_back({r,c});
                }
            }
        }
        
        for (auto [r , c] : boundary){
            grid[r][c] = color;
        }
        
        return grid; 
    }
};