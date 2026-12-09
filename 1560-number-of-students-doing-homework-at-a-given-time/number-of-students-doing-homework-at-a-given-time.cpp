class Solution {
public:
    int busyStudent(vector<int>& startTime, vector<int>& endTime, int queryTime) {
        /*

        1--4
         2-3
           3--8

        */
        std::vector<std::pair<int,int>> events;
        for (int i {}; i < startTime.size(); i++){
            events.push_back({startTime[i], +1});
            events.push_back({endTime[i] + 1, -1});
        }  

        std::sort(events.begin(), events.end());

        int active {};

        for (auto [time, delta] : events){
            if (time > queryTime){
                break;
            }
            active += delta;
        }

        return active;
    }
};