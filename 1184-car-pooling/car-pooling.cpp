class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
       /*   
            a car with capactiy empty seats
            only drives east, cannot turn around and drive west 

            given integer capacity and array trips = [numpassengers, from, to] ,
            from and to are given as the number of kilometers due east from the cars initial position 

            passengers are dropped off before new passengers are picked up at the same location.
            at every point along the route, the total number of passengers in the car must not exceed capacity.

            return true if its possible to pick up and drop off all passengers for all given trips 

            trips = [[2,1,5],[3,3,7]], capacity = 4

            [1, 5] holds 2 
            [3, 7] holds 3 
            there is a merge between both intervals and their combined size is more than capacity 
            
            [[2,1,5],[3,3,7]], capacity = 5
            [1, 5] holds 2
            [3, 7] holds 3 
            there is a merge between both intervals and their combined size is == to capacity 
       */ 

        std::vector<std::tuple<int,int,int>> events(2*trips.size());

        for (auto t : trips){
            int cap = t[0]; 
            if (cap > capacity){return false;}
            int start = t[1];
            int end = t[2];
            events.push_back({start, +1, cap});
            events.push_back({end, -1, cap});
        }

        std::sort(events.begin(), events.end());

        int active {};
        int current_cap {};

        for (const auto& [coord, delta, cap] : events){
            active += delta;
            if (delta == -1){
                current_cap -= cap;
            }
            if (delta == +1){
                current_cap += cap;
            }

            if (active >= 2 && current_cap > capacity){
                return false;
            }
        }

        return true;

    }
};