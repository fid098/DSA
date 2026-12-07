class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> hashmap;
        std::vector<std::vector<int>> bucket(nums.size() + 1);
        std::vector<int> result;

        for (int num : nums){
            hashmap[num]++;
        }

        for (auto [num , count] : hashmap){
            bucket[count].push_back(num);
        }

        for (int i = nums.size(); i >= 1 ; i--){
            for (int c : bucket[i]){
                result.push_back(c);
                if (result.size() == k){
                    return result;
                }
            }
        }

        return {};

    }
};