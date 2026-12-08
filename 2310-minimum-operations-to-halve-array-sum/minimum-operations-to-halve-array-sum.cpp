class Solution {
public:
    int halveArray(vector<int>& nums) {
        double initial_sum = std::accumulate(nums.begin(), nums.end(), 0.0);

        std::priority_queue<double> maxh;
        for (int i {}; i < nums.size(); i++){
            maxh.push(nums[i]);
        }

        double curr_sum = initial_sum;
        int operations {};
        while (!maxh.empty()){
            if (curr_sum <= initial_sum / 2.0){
                return operations;
            }

            double node = maxh.top();
            maxh.pop();
            curr_sum -= node / 2.0;
            operations++;
            maxh.push(node / 2.0);
        }

        return 0;

    }
};