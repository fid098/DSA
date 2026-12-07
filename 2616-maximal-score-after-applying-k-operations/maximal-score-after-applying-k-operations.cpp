class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        /*
            we have a starting score of 0
            in one operation 
            - chose an index i
            - increase score by nums[i] 
            - replace nums[i] with ceil(nums[i] / 3)

            return max possible score you can attain after k operations 

            another max heap problem

        */

        std::priority_queue<std::pair<int,int>> maxh;
        long long score = {};

        for (int i {}; i < nums.size(); i++){
            maxh.push({nums[i], i});
        }

        for (int i {}; i < k; i++){
            std::pair<int, int> node = maxh.top();
            maxh.pop();

            score += node.first;
            nums[node.second] = std::ceil(node.first / 3.0);
            maxh.push({nums[node.second], node.second});

        }

        return score;
    }
};