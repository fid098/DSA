class MyCalendarTwo {
    std::vector<std::pair<int,int>> bookings;
    std::vector<std::pair<int,int>> overlaps;
public:
    MyCalendarTwo() {
        /*
            last one was a double booking 

            this time it is a triple booking 

            we can get the lower bound, the least value greater than or equal to our start time 

            calender = {}
            [10, 20], [50, 60], [10, 40], [5, 15], [5, 10], [25, 55]]
            calender = {[10, 20]}
            calender = {[10, 20], [50, 60]}
            calender = {[10, 40], [10, 20], [50, 60]} double booking 
            calender = {[5, 15], [10, 20], [10, 40], [50, 60]} return false, triple booking
            calender = {[10, 40], [10, 20], [25, 55], [50, 60]} double booking

        */
    }
    
    bool book(int startTime, int endTime) {

        // Step 1: Check for triple booking.
        for (auto& interval : overlaps) {
            if (startTime < interval.second &&
                interval.first < endTime) {
                return false;
            }
        }

        // Step 2: Find new double-booked intervals.
        for (auto& interval : bookings) {
            if (startTime < interval.second &&
                interval.first < endTime) {

                int overlapStart = max(startTime, interval.first);
                int overlapEnd = min(endTime, interval.second);

                overlaps.push_back({overlapStart, overlapEnd});
            }
        }

        // Step 3: Accept the booking.
        bookings.push_back({startTime, endTime});

        return true;

    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */