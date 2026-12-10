class Solution {
private:
    long long trips(std::vector<int>& times, long long time){
        long long trips {};

        for (int i {}; i < times.size(); i++){
            trips += time / times[i];
            if (trips >= LLONG_MAX / 2) {
                return trips;
            }
            
        }

        return trips;
    }
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        /*
            given array time where time[i] denotes time taken by ith bus to complete trip

            each bus can take multiple trips successively
            each bus operates independently

            we are given total trips, which is the number of trips all buses would make in total 

            return min time required for all buses to complete at least totaltrips trips

            time = [1,2,3], totalTrips = 5
            at t = 1, total trips is 1
            at t = 2, total trips is 3
            at t = 3, total trips is 6

            low = min time 
            high = max time 
            mid = 2

            trips: another function that gets total trips
            trips(2) = 3, less than totaltrips so move low to mid + 1
            trips(3) = 6, greater than totaltrips so move low to mid - 1

            return low;

        */

        long long low = 1;
        long long high = (long long)*std::min_element(time.begin(), time.end()) * totalTrips; 

        while (low <= high){
            long long mid = low + (high - low) / 2;
            if (trips(time, mid) >= totalTrips){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return low;
    }
};