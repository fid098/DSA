class Solution {
private:
    std::vector<std::vector<int>> merge_intervals(std::vector<std::vector<int>>& sorted_meetings){

        std::vector<std::vector<int>> result;

        for (int i {}; i < sorted_meetings.size(); i++){
            int starttime = sorted_meetings[i][0];
            int endtime = sorted_meetings[i][1];

            if (!result.empty() && result.back()[1] >= starttime){
                result.back()[0] = std::min(result.back()[0], starttime);
                result.back()[1] = std::max(result.back()[1], endtime);
            }
            else{
                std::vector<int> temp;
                temp.push_back(starttime);
                temp.push_back(endtime);
                result.push_back(temp);
            }
        }

        return result;
    }
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        std::sort(meetings.begin(), meetings.end(), [](const std::vector<int>& a, const std::vector<int>& b){return a[0] < b[0];});

        std::vector<std::vector<int>> merged = merge_intervals(meetings);

        int days_in {};
        for (auto entry : merged){
            days_in += (entry[1] - entry[0]) + 1;
        }

        return days - days_in;

        
    }
};