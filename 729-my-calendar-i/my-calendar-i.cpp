class MyCalendar {
    std::vector<std::vector<int>> calendar;
public:
    MyCalendar() {
        /*
            we can add a new event if adding the event will not cause a doudle booking 
            a double booking happens when two events have some non-empty intersection 

            can be represented as a pair of integers
            [starttime, endtime] represents a booking on the half open interval 
            [starttime, endtime)


        */
    }
    
    bool book(int startTime, int endTime) {
        auto it = std::lower_bound(calendar.begin(), calendar.end(), startTime, [](const std::vector<int>& interval, int startTime){
            return interval[0] < startTime;
        });

        //if not the end
        if (it != calendar.end() && endTime > (*it)[0]){
            return false;
        }

        //if not the start
        if (it != calendar.begin() && startTime < (*(it - 1))[1]){
            return false;
        }

        calendar.insert(it, {startTime, endTime});
        return true;

    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */