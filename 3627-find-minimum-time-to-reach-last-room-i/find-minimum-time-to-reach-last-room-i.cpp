class Solution {
public:
    int minTimeToReach(vector<vector<int>>& moveTime) {
        /*
            there is a dungeon with n X m rooms as a grid 
            we are given 2d array movetime of size n x m, where movetime[i][j] is minimum time in seconds after the room opens and can be moved to 
            we start from room (0,0) at time t = 0 and can move to an adjacent room. moving between rooms takes exactly one second.

            return the minimum time to reach room (n-1, m-1)


            this seems like a dijkstra problem

            rows = 2
            cols = 2

at (0,1) time = 1, 1 < movetime[0][1] so time = movetime[0][1] + 1, update distance


            [0 4]
            [4 4]

            distance =  [0  5
                        5   6]


                  4+1
            (0,0) -> (0,1) 
       4+1   |         | 5+1
             \/       \ /
             (1,0) -> (1,1)
                   5+1
        

        */

        int ROWS = moveTime.size();
        int COLS = moveTime[0].size();

        std::vector<std::vector<bool>> visited(ROWS, std::vector<bool>(COLS, false));

        std::priority_queue<std::pair<int, std::pair<int,int>>, std::vector<std::pair<int, std::pair<int,int>>>, std::greater<std::pair<int, std::pair<int,int>>>> minh;

        std::vector<std::vector<int>> time_zero(ROWS, std::vector<int>(COLS, INT_MAX));

        std::vector<std::pair<int,int>> directions{{1,0}, {0,1}, {-1,0}, {0,-1}};

        time_zero[0][0] = 0;
        minh.push({0, {0,0}});

        while (!minh.empty()){
            auto [time_sf , coords] = minh.top();
            auto [r , c] = coords;
            minh.pop();
            visited[r][c] = true;

            if (r == ROWS - 1 && c == COLS - 1){
                return time_zero[r][c];
            }

            for (const auto [dr, dc] : directions){
                int nr = r + dr;
                int nc = c + dc;

                if (nr < 0 || nc < 0 || nr >= ROWS || nc >= COLS || visited[nr][nc] == true){
                    continue;
                }

                int next_time = std::max(time_sf, moveTime[nr][nc]) + 1;

                if (time_zero[nr][nc] > next_time){
                    time_zero[nr][nc] = next_time;
                    minh.push({time_zero[nr][nc], {nr, nc}});
                }
            }
        }
        return time_zero[ROWS-1][COLS-1];
    }
};