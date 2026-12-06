class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        /*

            place a pointer at the start 
            then loop through until i != pointer 
            then take distance, if >= 3, add distance to result

            "abbxxxxzzy"
                l  r
             0123456
             6 - 3 
        */

        int l = 0;
        std::vector<std::vector<int>> result;

        for (int r {}; r<=s.size(); r++){
            if (r == s.size() || (s[l] != s[r])){
                if ((r - l) >= 3){
                    result.push_back({l, r-1});
                }
                l = r;
            }
        }

        return result;
    }
};