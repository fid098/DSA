class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        if (meetings.empty()) {
            return days;
        }

        sort(meetings.begin(), meetings.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[0] < b[0];
            });

        int currentStart = meetings[0][0];
        int currentEnd = meetings[0][1];

        int days_in = 0;

        for (int i = 1; i < meetings.size(); i++) {

            int start = meetings[i][0];
            int end = meetings[i][1];

            if (start <= currentEnd) {
                currentEnd = max(currentEnd, end);
            }
            else {
                days_in += currentEnd - currentStart + 1;

                currentStart = start;
                currentEnd = end;
            }
        }

        // Count the final interval
        days_in += currentEnd - currentStart + 1;

        return days - days_in;

        
    }
};