class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        /*
            given an array intervals where [l,r]
            remove all intervals that are covered by another interval in the list 

            
            [[1,4],[3,6],[2,8]]

            [[1,4], [2,8], [3,6]]
            maxend = 4
                      i
            8 > 4, ans++, 
            maxend = 8
                              i
            6 < 8, return ans = 2

            
        */
        if (intervals.empty()){
            return -1;
        }

        std::sort(intervals.begin(), intervals.end(), [](const std::vector<int>& a, const std::vector<int>& b){
            if (a[0] == b[0]){
                return a[1] > b[1];
            }
            return a[0] < b[0];
        });

        //further end point so far 
        int maxend = intervals[0][1];
        int ans = 1;


        for (int i = 1; i < intervals.size(); i++){
            if (intervals[i][1] > maxend){
                ans++;
                maxend = intervals[i][1];
            }
        }

        return ans;



    }
};