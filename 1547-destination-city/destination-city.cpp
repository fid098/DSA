class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        std::unordered_set<std::string> outgoing;
        for (auto entry : paths){
            outgoing.insert(entry[0]);
        }
        
        for (auto entry : paths){
            if (!outgoing.contains(entry[1])){
                return entry[1];
            }
        }
        
        return "";
    }
};