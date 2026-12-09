class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        /*
            when ashe  gets attacked, she gets poisened for duration seconds 
            an attack at t seconds means ashe will be poisoned during the time interval [t, t + duration - 1] 
            if teemo attacks again before the poison effect ends, the timer resets
            the poison effect will end duration seconds after the new attack 

            timeSeries = [1,4], duration = 2
            [1, 2]
            [4, 5]

            since its inclusive

            1--2+1
                   4--5+1
            

            timeSeries = [1,2], duration = 2
            [1, 2]
            [2, 3]

            1--2+1
               2--3+1

            my intuition is to merge overlapping durations as i go along 
            when we merge we can update count 

            after when we iterate through to count events, it will be updated as normal

            or depending on the gap, increment the count, then add the duration
        */
        int total = 0;

        for (int i = 0; i < timeSeries.size() - 1; i++) {
            int gap = timeSeries[i + 1] - timeSeries[i];
            total += min(gap, duration);
        }

        total += duration;
        return total;

        

    }
};