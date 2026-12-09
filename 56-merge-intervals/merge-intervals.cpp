class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        std::sort(intervals.begin(), intervals.end(), [](const std::vector<int>& a, const std::vector<int>& b){return a[0] < b[0];});

        std::vector<std::vector<int>> result;

        for (int i {}; i < intervals.size(); i++){
            int starttime = intervals[i][0];
            int endtime = intervals[i][1];

            if (!result.empty() && result.back()[1] >= starttime){
                result.back() = {std::min(result.back()[0], starttime), std::max(result.back()[1], endtime)};
            }
            else{
                result.push_back({starttime, endtime});
            }
        }

        return result;
    }
};