class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        /*
            given a 0 indexed integer array candies 
            each element in the array denotes a pile of candies of size candies[i]

            you can divide each pile into any number of sub piles, but you cannot merge piles together.

            you are also given integer k. you should allocate piles of candies to k such that each child gets the same number of candies. each child can be allocated candies from only one pile and some piles may go unused

            return max num of candies each child can get 


            candies = [5,8,6], k = 3

        */

        long long sum = std::accumulate(candies.begin(), candies.end(), 0LL);
        if (k > sum){
            return 0;
        }

        int low = 1;
        int high = *std::max_element(candies.begin(), candies.end());
        int res {};

        while (low <= high){
            int mid = low + (high - low) / 2;
            long long count {};
            for (int c : candies){
                if (c >= mid){
                    count += c / mid;
                }
                if (count >= k){
                    break;
                }
            }
            if (count >= k){
                res = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        return res;
    }
};