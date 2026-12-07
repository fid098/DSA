class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        /*
        given array nums, integer k and integer multiplier 
        need to perform k operations on nums:
        - find minimum value x in nums, if there are multiple occurences, find the one that appears first
        - replace the selected minimum value with x * multiplier

        return an integer array denoting final state of nums after k operations

        we could put (val, index) in heap for all elements 
        iterate till k 
        pop the minimum, multiply by multiplier, push to heap

        */

        using State = std::pair<int, int>;
        std::priority_queue<State, std::vector<State>, std::greater<State>> minh;
        

        for (int i{}; i < nums.size(); i++){
            minh.push({nums[i], i});
        }

        for (int i {}; i < k; i++){
            auto [val, ind] = minh.top();
            minh.pop();
            minh.push({val * multiplier, ind});
        }

        std::vector<int> result(nums.size());
        while (!minh.empty()){
            auto [val, ind] = minh.top();
            minh.pop();
            result[ind] = val;
        }
        
        return result;
    }
};