class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high){
            int m = low + (high - low) / 2;

            if ((m - 1 < 0 || nums[m - 1] != nums[m]) && (m + 1 == nums.size() || nums[m + 1] != nums[m])){
                return nums[m];
            }

            int leftsize {};
            if (m - 1 >= 0 && nums[m - 1] == nums[m]){
                leftsize = m - 1;
            }
            else{
                leftsize = m;
            }

            if (leftsize % 2 == 1){
                high = m - 1;
            }
            else{
                low = m + 1;
            }
        }

        return 0;
    }
};