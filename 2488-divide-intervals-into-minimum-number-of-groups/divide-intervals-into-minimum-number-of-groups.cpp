class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        /*
            given 2d array intervals = [left, right]

            we have to divie the intervals into one or more groups such that each interval is in exactly one group, and no two intervals that are in the same group intersect eachother 

            return the minimum number of groups you need to make

            intervals = [[5,10],[6,8],[1,5],[2,3],[1,10]]
                      no two intervals in the same group intersect each other

                      1---------10
                      1----5
                       2-3
                           5----10 
                            6--8
                    
            could we line sweep this
            the minimum number of groups needed is basically the max number of groups overlapping at any point;

        */

        if (intervals.size() == 1){
            return 1;
        }

        std::vector<std::pair<int, int>> events;
        for (auto entry : intervals){
            events.push_back({entry[0], +1});
            events.push_back({entry[1] + 1, -1});
        }

        std::sort(events.begin(), events.end());
        int max_overlap = 0;
        int active {};

        for (auto [coords, delta] : events){
            active += delta;
            max_overlap = std::max(max_overlap, active);
        }
        
        return max_overlap;
    }
};