class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        /*
            given events = [start, end]
            you can attend an event i at any day d where startday <= d <= endday
            you can only attend one event at any time d



        */

        std::sort(events.begin(), events.end(), [](const std::vector<int>& a, const std::vector<int>& b){return a[0] < b[0];});

        std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
        int n = static_cast<int>(events.size());
        int i = 0;
        int day = 0;
        int attended = 0;

        while (i < n || !minHeap.empty()) {
            // Fast-forward `day` to the next event's startDay if nothing is active
            if (minHeap.empty()) {
                day = events[i][0];
            }

            // Add all events that start on or before `day`
            while (i < n && events[i][0] <= day) {
                minHeap.push(events[i][1]);
                i++;
            }

            // Remove events whose endDay has already passed
            while (!minHeap.empty() && minHeap.top() < day) {
                minHeap.pop();
            }

            // Attend the active event that expires earliest
            if (!minHeap.empty()) {
                minHeap.pop();
                attended++;
                day++;
            }
        }

        return attended;
    }
};