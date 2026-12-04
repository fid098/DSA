class Solution {
private:
    std::vector<std::vector<int>> island_gates(vector<vector<int>>& grid){
        int n = grid.size();

        std::vector<std::vector<int>> result(n, std::vector<int>(n, 1));
        std::queue<std::pair<int,int>> q;
        std::vector<std::vector<bool>> visited(n, std::vector<bool>(n, false));
        std::vector<std::pair<int,int>> directions {{1,0}, {0,1}, {-1,0}, {0,-1}};

        for (int r {}; r < n; r++){
            for (int c {}; c < n; c++){
                if (grid[r][c] == 1 && visited[r][c] == false){
                    q.push({r,c});
                    visited[r][c] = true;
                    result[r][c] = 0;
                }
            }
        }

        int distance = 1;
        while (!q.empty()){
            int size = q.size();
            for (int i {}; i < size; i++){
                auto [r, c] = q.front();
                q.pop();

                for (const auto& [dr, dc] : directions){
                    int nr = r + dr;
                    int nc = c + dc;
                    if (nr < 0 || nc < 0 || nr >= n || nc >= n || visited[nr][nc] == true){
                        continue;
                    }

                    result[nr][nc] = distance;
                    visited[nr][nc] = true;
                    q.push({nr, nc});
                }
                
            }
            distance++;
        }

        return result;
    }
public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
        /*
            given a 0 indexed 2d matrix of size nxn 
            (r,c) represents 
            - if grid[r][c] == 1, its a thief
            - if grid[r][c] == 0, its empty

            we are positioned at (0,0). in one move we can move to any adjacent cell
            the safeness fact of a path:
                the minimum manhattan distance from any cell in the path to any thief in the grid

            return the maximum safeness factor of all paths leading to cell (n-1, n-1)
        */
        int n = grid.size();

        std::vector<std::vector<int>> new_grid = island_gates(grid);

        std::vector<std::vector<bool>> visited(n, std::vector<bool>(n, false));
        std::vector<std::pair<int,int>> directions {{1,0}, {0,1}, {-1,0}, {0,-1}};
        std::priority_queue<std::pair<int, std::pair<int, int>>, std::vector<std::pair<int, std::pair<int, int>>>> maxh;

        maxh.push({new_grid[0][0], {0,0}});
        visited[0][0] = true;
        int safe_fact = new_grid[0][0];

        while (!maxh.empty()){
            auto [val, coords] = maxh.top();
            auto [r, c] = coords;
            maxh.pop();

            if (r == n - 1 && c == n - 1){
                    return val;
            }

            for (const auto& [dr, dc] : directions){
                int nr = r + dr;
                int nc = c + dc;

                if (nr < 0 || nc < 0 || nr >= n || nc >= n || visited[nr][nc] == true){
                    continue;
                }


                int next_safe = std::min(val, new_grid[nr][nc]);
                visited[nr][nc] = true;
                maxh.push({next_safe, {nr, nc}});

            }
        }

        return 0;

    }
};