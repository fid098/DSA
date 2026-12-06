class Solution {
private:
    std::pair<int,int> inttocoords(vector<vector<int>>& board, int sqr){
        int lenght = board.size();
        int row_from_bottom = (sqr - 1) / lenght;
        int r = lenght - 1 - row_from_bottom;
        int c = (sqr - 1) % lenght;
        if ((row_from_bottom % 2) == 1){
            c = lenght - 1 - c;
        }

        return {r, c};
    }
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        /*
            cells are labelled 1 to n^2, starting from the bottom left

            we start on square 1 of the board. in each move from curr
            - 
        */

        int lenght = board.size();
        std::queue<std::pair<int,int>> q;
        q.push({1, 0});  //square, moves
        int target = lenght * lenght;
        std::vector<bool> visited(target + 1, false);

        while (!q.empty()){
            auto [sqr, mvs] = q.front();
            q.pop();

            //roll the dice
            for (int i = 1; i <= 6; i++){
                int nextsquare = sqr + i;
                std::pair<int, int> coords = inttocoords(board, nextsquare);
                int r = coords.first;
                int c = coords.second;
                if (board[r][c] != -1){
                    nextsquare = board[r][c];
                }
                if (nextsquare == lenght * lenght){
                    return mvs + 1;
                }
                if (visited[nextsquare] == false){
                    visited[nextsquare] = true;
                    q.push({nextsquare, mvs + 1});
                }
            }
        }

        return -1;
    }
};