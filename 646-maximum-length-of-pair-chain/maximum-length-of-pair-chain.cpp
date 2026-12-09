class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        /*
            given array of pairs = [left, right] left < right
            [a, b], [c, d] if b < c
            a chain of pairs can be formed in this fashion
            return the lenght of the longest chain

            [[1,2],[2,3],[3,4]]
            last kept = min
            2 > min = 1, last kept = 2
            2 == min
            3 > min = 2, last_kept = 4


            [[1,2],[4,5] ,[7,8]]
            1 > min = 1, last_kept = 1
            4 > 1 = 2, last_kept = 5
            7 > 5 = 3, last_kept = 8
        */

        std::sort(pairs.begin(), pairs.end(), [](const std::vector<int>& a, const std::vector<int>& b){return a[1] < b[1];});

        int last_kept = INT_MIN;
        int chain = 0;

        for (auto it : pairs){
            if (it[0] > last_kept){
                chain++;
                last_kept = it[1];
            }
        }

        return chain;
    }
};