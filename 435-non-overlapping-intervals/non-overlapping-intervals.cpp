class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        /*
            [[1,2],[2,3],[3,4],[1,3]]
            [[1,2], [2,3], [1,3], [3,4]]

        */
        std::sort(intervals.begin(), intervals.end(), [](const std::vector<int>& a, std::vector<int>& b) { return a[1] < b[1];});

        int kept = 0;
        int lastEnd = INT_MIN;

        for (const auto& iv : intervals){
            if (iv[0] >= lastEnd){
                kept++;
                lastEnd = iv[1];
            }
        }

        return intervals.size() - kept;
    }
};