class Solution {
private:
    bool isPossible(std::vector<int>& arr, int days, int m, int k){
        int count = 0;
        int bq = 0;

        for (int i {}; i < arr.size(); i++){
            if (arr[i] <= days){
                count++;
            }
            else{
                bq += (count/k);
                count = 0;
            }
        }
        bq += (count/k);

        return bq >= m;
    }
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        /*
            given an array bloomDay, an integer m and an integer k 
            you want to make m bouquets. To make a bouquet, you need to use k adjacent flowers from the garden 

            the garden consists of n flowers, the ith flower will bloom in the bloomday[i] and then can be used in exactly one bouquet

            return min num of days needed to wait to be able to make m bouquets from the garden. 
            if impossible return -1;


            bloomDay = [1,10,3,10,2], m = 3, k = 1
            we want to make 3 bouquets with 1 adjacent flower
            
        */

        long long bouq = (long long)m * k;
        if (bouq > bloomDay.size()){
            return -1;
        }

        int low = *std::min_element(bloomDay.begin(), bloomDay.end());
        int high = *std::max_element(bloomDay.begin(), bloomDay.end());

        while (low <= high){
            int mid = low + (high - low) / 2;
            if (!isPossible(bloomDay, mid, m, k)){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        return low;
    }
};