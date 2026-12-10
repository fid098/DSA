class Solution {
public:
    bool search(vector<int>& nums, int target) {
        /*
            nums is sorted in accending order 
            nums is then rotated at an unknown pivot 
            [0,1,2,4,4,4,5,6,6,7] -> [4,5,6,6,7,0,1,2,4,4]

            return true if target is in nums, return false if not in nums
        */

        
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                return true;
            }

            // Duplicate ambiguity: cannot determine which half is sorted
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
                continue;
            }

            if (nums[low] <= nums[mid]) {
                // Left half [low, mid] is guaranteed sorted
                if (nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } else {
                // Right half [mid, high] is guaranteed sorted
                if (nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }

        return false;
    }
};