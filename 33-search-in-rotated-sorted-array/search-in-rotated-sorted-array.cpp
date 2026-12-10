class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int midpoint = left + (right - left) / 2;

            if (nums[midpoint] == target) {
                return midpoint;
            }

            // not rotated: whole segment is sorted ascending
            if (nums[left] <= nums[right]) {
                if (nums[midpoint] > target) {
                    right = midpoint - 1;
                } else {
                    left = midpoint + 1;
                }
            }
            // rotated: figure out which half is the sorted one
            else {
                if (nums[left] <= nums[midpoint]) {
                    // left half [left, midpoint] is sorted
                    if (nums[left] <= target && target < nums[midpoint]) {
                        right = midpoint - 1;
                    } else {
                        left = midpoint + 1;
                    }
                } else {
                    // right half [midpoint, right] is sorted
                    if (nums[midpoint] < target && target <= nums[right]) {
                        left = midpoint + 1;
                    } else {
                        right = midpoint - 1;
                    }
                }
            }
        }

        return -1;
    }
};