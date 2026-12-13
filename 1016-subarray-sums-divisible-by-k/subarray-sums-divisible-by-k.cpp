class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        /*
prefix     0 4 9 9  7  4 5 
num         [4,5,0,-2,-3,1], k = 5
index        0 1 2  3  4 5 6

            0 = 1
            4 = 2
                    9 - 5 = 4 in the hashmap, count++
            9 = 3
                    9 - 5 = 4 in the hashmap, count++
            9 = 4
            7 = 5 
                    4 + 5 = 9 in the hashamp, count++ 
            4 = 6 
                    5 - 5 = 0 in the hashmap, count++
            5 = 7
                
        */

        std::vector<int> count(k, 0);
        count[0] = 1;

        int pre {};
        int ans {};
        for (int x : nums){
            pre += x;
            int r = ((pre % k) + k) % k;
            ans += count[r];
            count[r]++;
        }

        return ans;
    }
};