class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        std::unordered_map<std::string, int> hashmap;
        std::vector<std::vector<std::string>> bucket(words.size() + 1);
        std::vector<string> result;

        for (int i {}; i < words.size(); i++){
            hashmap[words[i]]++;
        }

        for (auto [word , freq] : hashmap){
            bucket[freq].push_back(word);
        }

        for (int i = bucket.size() - 1; i >= 1; i--){
            if (!bucket[i].empty()){
                std::sort(bucket[i].begin(), bucket[i].end());
            }
            for (std::string w : bucket[i]){
                result.push_back(w);
                if (result.size() == k){
                    return result;
                }
            }
        }

        return {};
    }
};