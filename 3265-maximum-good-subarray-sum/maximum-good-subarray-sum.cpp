class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        /*
            nums of lenght n and positive integer k 

            its good if the absolute difference between [nums[i],nums[j]] is exactly k
            return the max sum of a good subarray 

        prefix =   [0,1,3,6,10,15,21]
            nums = [1,2,3,4,5,6], k = 1
               min(best[x], p[j])
                                
        */
        std::unordered_map<long long, long long> best;
        long long pre = 0;
        long long ans = LLONG_MIN;

        for (int x : nums){
            auto it = best.find(x);  
            if (it == best.end() || pre < it->second){
                 //if not in hashmap or pre is less than its best 
                 best[x] = pre;
            }

            long long cur = pre + x;

            for (long long t : {(long long)x - k, (long long)x + k}){
                auto f = best.find(t);
                if (f != best.end()){
                    ans = std::max(ans, cur - f->second);
                }
            }

            pre = cur;
        }
        return ans == LLONG_MIN ? 0 : ans;
    }
};