class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        using Pair = std::pair<int, int>;
        std::priority_queue<Pair, std::vector<Pair>, std::greater<Pair>> minh;

        for (int i {}; i < nums.size(); i++){
            minh.push({nums[i], i});
            if (minh.size() > k){
                minh.pop();
            }
        }

        std::vector<Pair> selected;
        while (!minh.empty()){
            Pair out = minh.top();
            minh.pop();

            selected.push_back(out);
        }

        std::sort(selected.begin(), selected.end(), [](const Pair& a, const Pair& b){
            return a.second < b.second;
        });

        std::vector<int> ans;
        for (const auto& [val, ind] : selected){
            ans.push_back(val);
        }

        return ans;
    }
};