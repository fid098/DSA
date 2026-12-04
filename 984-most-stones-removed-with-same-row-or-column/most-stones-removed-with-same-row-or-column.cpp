class Solution {
    std::vector<int> parent;
private:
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

        parent[ry] = rx;
        return true;
    }
public:
    int removeStones(vector<vector<int>>& stones) {
        /*
            on a 2d plane, we place n stones at some integer coordinate points. 
            each coordinate point may have at most one stone

            a stone can be removed if it shares either the same row or the same column as another stone that has not been removed 
            given an array stones of lenght n where stones[i] = [x,y] represents the location of the ith stone, return the 
            largest possible number of stones that can be removed.

            [[0,0],[0,1],[1,0],[1,2],[2,1],[2,2]]
               0     1     2     3     4     5

            0 shares the same row as 1 - remove 1
            2 shares the same row as 3 - remove 3
            4 shares the same row as 5  - remove 5
            0 shares the same column as 2 - remove 2
            1 shares the same column as 4  - remove 4
            3 shares the same column as 5  

            seen_r = set()
            seen_c = set()
            stones_removed = 0

            check if (rowi in seen_r || coli in seen_c): if either of them are then we increment stones_removed
            then add rowi to seen_r and add coli to seen_c
              
              0      1     2     3     4    5
            [[0,0],[0,1],[1,0],[1,2],[2,1],[2,2]]
               i   not in seen set, add to sets
                     i   0 in seen_r so increment stones_removed = 1, removed 1
                            i   0  in seen_c so increment stones_removed = 2, removed 2
                                  i  in seen_r so increment stones_removed = 3, removed 3
                                        i  in seen_c so increment stones_removed = 4, removed 4
                                               i   in both seen_r and seen_c so stones_removed = 5, removed 5

            seen_r = [0,1,2]
            seen_c = [0,1,2]

            THIS DOESNT WORK FOR stones that connect later

            dsu approach

            unite nodes that share a row or column, then remove that second node from the total;
        */

        int n = stones.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        int components = n;
        for (int i {}; i < n; i++){
            for (int j = i + 1; j < n; j++){
                if (stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1]){
                    if (unite(i, j)){
                        components--;
                    }
                }
            }
        }

        return n - components;

    }
};