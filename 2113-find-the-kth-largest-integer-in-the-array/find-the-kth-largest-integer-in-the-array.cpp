class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {
        /*
            given array of strings nums and integer k 
            each string represents an integer without leading zeros 

            return the string that represents the kth largest integer in nums 
        */


        auto cmp = [](const string& a, const string& b) {

            if (a.size() == b.size()){
                return a < b;
            }

            return a.size() < b.size();
        };

        priority_queue<string, vector<string>, decltype(cmp)> maxh(cmp);

        for (int i {}; i < nums.size(); i++){
            maxh.push(nums[i]);
        }


        for (int i = 1; i < k; i++){
            maxh.pop();
        }

        return maxh.top();
    }
};