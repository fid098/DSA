class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int left = 1;
        int right = arr.size() - 2;
        int peak = -1;

        //3 9 8 6 4
        //mid = 8, right = 9, mid = 3
        //0 10 3 2 1 0
        //1 5 4 3 2
        while (left <= right){
            int midpoint = left + (right - left) / 2;
                //if peak
                if (arr.at(midpoint) > arr.at(midpoint - 1) && arr.at(midpoint) > arr.at(midpoint + 1)){
                    peak = midpoint;
                    break;
                }
                //if on the uphill slope
                else if (arr.at(midpoint) < arr.at(midpoint + 1) && arr.at(midpoint) > arr.at(midpoint - 1)){
                    left = midpoint + 1;
                }
                //if on downhill slop
                else if (arr.at(midpoint) > arr.at(midpoint + 1) && arr.at(midpoint) < arr.at(midpoint - 1)){
                    right = midpoint - 1;
                }
            
            
        }
        
        return peak;
        }
};