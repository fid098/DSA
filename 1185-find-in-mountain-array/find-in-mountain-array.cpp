/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int lenght = mountainArr.length();


        //find peak
        int l = 1;
        int r = lenght - 2;
        int peak {};
        while (l <= r){
            int m = l + (r - l) / 2;
            int mid = mountainArr.get(m);
            int left = mountainArr.get(m - 1);
            int right = mountainArr.get(m + 1);

            if (left < mid && mid < right){
                l = m + 1;
            }
            else if (left > mid && mid > right){
                r = m - 1;
            }
            else{
                peak = m;
                break;
            }
        }



        //search left side
        l = 0;
        r = peak;
        while (l <= r){
            int m = l + (r - l) / 2;
            if (mountainArr.get(m) < target){
                l = m + 1;
            }
            else if (mountainArr.get(m) > target){
                r = m - 1;
            }
            else{
                return m;
            }
        }


        //search right side
        l = peak;
        r = lenght - 1;
        while (l <= r){
            int m = l + (r - l) / 2;
            if (mountainArr.get(m) < target){
                r = m - 1;
            }
            else if (mountainArr.get(m) > target){
                l = m + 1;
            }
            else{
                return m;
            }
        }

        return -1;
    }
};