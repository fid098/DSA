class Solution {
public:
    bool isPerfectSquare(int num) {
        int low = 1;
        int high = num;

        while (low <= high){
            int mid = low + (high - low) / 2;
            long long mult = 1LL * mid * mid;
            if (mult == num){
                return true;
            }
            else if (mult > num){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return false;
    }
};