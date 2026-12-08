class Solution {
private:
    int tominutes(std::string time){
        int hours = stoi(time.substr(0,2));
        int minutes = stoi(time.substr(2,2));


        return hours * 60 + minutes;
    }
public:
    vector<string> findHighAccessEmployees(vector<vector<string>>& access_times) {
        /*
            given 2d 0 indexed array access_times 
            for each i, access_times[i][0] is the name, access_times[i][1] is access    _time
            all entries are within the same day 

            the time is represented as four digits 24 hour time format
            an employee is high access if he accessed the system three or more times within a one hour period 

            time within exactly one hour of difference are not considered part of the same one hour period. 

            access times at the start and end of the day are not counted in the same one hour period 

        */

        std::vector<std::string> result;
        std::unordered_map<std::string, std::vector<std::string>> employee_times;
        for (auto entry : access_times){
            employee_times[entry[0]].push_back(entry[1]);
        }


        for (auto [employee , times] : employee_times){
            if (times.size() <= 2){
                continue;
            }

            std::sort(times.begin(), times.end());
            for (int i {}; i + 2 < times.size(); i++){
                int t1 = tominutes(times[i]);
                int t2 = tominutes(times[i+2]);

                int diff = abs(t1 - t2);

                if (diff <= 59){
                    result.push_back(employee);
                    break;
                }
            }

        }

        return result;
    }
};