class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        /*
            given a grid
            1 means that on that cell there is a server
            0 means no server.
            two servers are said to communicate if they are on the same row or column 
            return number of servers that communicate with any other server

             [1,0]    two servers on two different columns and rows
             [0,1]   

             [[1,0]
             [1,1]]
        */

        int ROWS = grid.size();
        int COLS = grid[0].size();
        int res {};

        std::vector<int> r_count(ROWS, 0);
        std::vector<int> c_count(COLS, 0);

        for (int r {}; r < ROWS; r++){
            for (int c {}; c < COLS; c++){
                if (grid[r][c] == 1){
                    r_count[r]++;
                    c_count[c]++;
                }
            }
        }

        for (int r {}; r < ROWS; r++){
            for (int c {}; c < COLS; c++){
                if (grid[r][c] == 1){
                    if (r_count[r] > 1 || c_count[c] > 1){
                        res++;
                    }
                }
            }
        }

        return res;
    }
};