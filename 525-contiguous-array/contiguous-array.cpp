class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        /*
            0,1
                 i = 1
                 1 -- 1 = 2

            -1 0 1
            [0,1,0]


               -1 0  1  2  3  4  3  2  1
            = [0, 1, 1, 1, 1, 1, 0, 0, 0]

        */
        int max_lenght {};
        int balance {}; 
        std::unordered_map<int, int> seen;

        //we see 0 at the start before the array
        seen[0] = -1;

        for (int i {}; i < nums.size(); i++){
            balance += (nums[i] == 1) ? 1 : -1;

            //if balance = 0
            if (seen.count(balance)){
                max_lenght = std::max(max_lenght, i - seen[balance]);
            }
            else{
                seen[balance] = i;
            }
        }

        return max_lenght;
        
    }
};