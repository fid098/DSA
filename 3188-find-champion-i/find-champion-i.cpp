class Solution {
public:
    int findChampion(vector<vector<int>>& grid) {
        /*
            0 indexed 2d boolean matrid grid 
            
            n teams for each index in grid 
            [[0,1],[0,0]]
        teams  0     1

        [0,1]
        [0,0]

        team 0: 0-0 = dont count, 0-1 = win
        team 1: 1-0 = lost, 1-1: dont count

        team 0: 1 win
        team 1: 0 wins

        [[0,0,1],[1,0,1],[0,0,0]]
           0        1       2
        
        [[0,0,1]
         [1,0,1]
         [0,0,0]]

         team 0: 0-0 = dont count, 0-1 = lost, 0-2 = won
         team 1: 1-0 = won, 1-1 = dont count, 1-2 = won
         team 2: 2-0 = lost, 2-1 = lost, 2-2 = dont count

         team 0 = 1 win
         team 1 = 2 wins
         team 2 = 0 wins

        */

        int n = grid.size();
        std::vector<int> results(n);

        for (int r {}; r < n; r++){
            for (int c {}; c < n; c++){
                if (r == c){
                    continue;
                }
                if (grid[r][c] == 1){
                    results[r]++;
                }
                if (grid[r][c] == 0){
                    results[c]++;
                }
            }
        }
        
        int best {};
        int ind {};

        for (int i {}; i < n; i++){
            if (results[i] > best){
                ind = i;
                best = results[i];
            }
        }

        return ind;
    }
};