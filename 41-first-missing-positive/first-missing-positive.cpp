class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        /*

            [0,1,3,4]
             0 1 2 3



        */

        int n = nums.size();
        for (int i = 0; i < n; i++) {
            // keep swapping nums[i] home while it's in range and its home doesn't already hold it
            while (nums[i] >= 1 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) {
                swap(nums[i], nums[nums[i] - 1]);
            }
        }
        for (int i = 0; i < n; i++) {
            if (nums[i] != i + 1) return i + 1;   // first slot without its owner
        }
        return n + 1;                              // 1..n all present
    }
};