class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        /*
            different approaches 
            - sort array and return lenght - k
            nlogn

            - maxheap and loop until k popping until you get to k then return top of heap
            n + klogn

            - quick select 
            keep a p pointer at the left 
            use the last element as the pivot
            loop through the array from the left, if i <= pivot, swap i with p, increment p 
            when i > pivot, swap p with pivot(permanent sorted position)
            if target is < pivot then discard the right side, run quick select again
            if target is > pivot then discard the left side
            if target is pivot, return pivot 

            o(n) average, o(n^2) worst case
        */

        std::priority_queue<int, std::vector<int>> maxh;
        for (int num : nums){
            maxh.push(num);
        }

        for (int i = 1; i < k; i++){
            maxh.pop();
        }

        return maxh.top();
    }
};