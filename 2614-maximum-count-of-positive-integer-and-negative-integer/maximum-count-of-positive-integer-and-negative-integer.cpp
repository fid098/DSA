class Solution {
public:
    int maximumCount(vector<int>& nums) {
        //index of the first number >= 0
        int neg = static_cast<int>(std::lower_bound(nums.begin(), nums.end(), 0) - nums.begin());
        //index of the first number > 0 
        int pos = static_cast<int>(nums.end() - std::upper_bound(nums.begin(), nums.end(), 0));
        return std::max(neg, pos);
    }
};