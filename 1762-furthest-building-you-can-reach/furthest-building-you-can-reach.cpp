class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        /*
            given an integer array heights 
            given some bricks and some ladders

            you start your journey from building 0 and move to the next building 
            by possibly using bricks or ladders

            while moving from building i to i+1
            - if height[i] >= height[i+1], we dont need a ladder or bricks 
            - if height[i] < height[i+1], we can use one ladder or (h[i+1] - h[i]) bricks

            return the further building we can reach if we use the given ladders or bricks

            heights = [4,2,7,6,9,14,12], bricks = 5, ladders = 1
            starting at 0

            put bricks and ladders in the heap [5,1]
            from 4->2, dont use anything 
            step 1
            from 2->7, difference of 5, pop the max from the heap, decrement it by the difference, if difference <= 0, dont push back 
            step 2
            from 7-> 6, dont use anything 
            step 3
            from 6 -> 9, difference of 3, pop the max from the heap, decrement it by the difference, its <= 0, so dont push back 
            step 4
            queue is empty, output steps 
        */
        
        int n = heights.size();
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int i = 0; i < n - 1; ++i) {
            int diff = heights[i + 1] - heights[i];
            if (diff > 0) {
                if (pq.size() < ladders) {
                    pq.push(diff);
                } else {
                    if (pq.empty() || pq.top() >= diff) {
                        bricks -= diff;
                    } else {
                        int poll = pq.top(); pq.pop();
                        pq.push(diff);
                        bricks -= poll;
                    }
                    if (bricks < 0) return i;
                }
            }
        }
        return n - 1;
    }
};