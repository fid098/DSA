class Solution {
public:
    string reorganizeString(string s) {
        std::unordered_map<char, int> counts;
        for (int i {}; i < s.size(); i++){
            counts[s[i]]++;
        }

        using Pair = std::pair<int, char>;
        std::priority_queue<Pair> maxh;
        for (auto [let, c] : counts){
            maxh.push({c, let});
        }

        std::string res = "";

        while (!maxh.empty()){
            Pair first = maxh.top();
            int c = first.first;
            char l = first.second;
            maxh.pop();

            int sz = res.size();
            if (sz >= 1 && res[sz - 1] == l){
                if (maxh.empty()){
                    return "";
                }

                Pair second = maxh.top();
                int c2 = second.first;
                int l2 = second.second;
                maxh.pop();

                res += l2;
                c2--;

                if (c2 > 0) maxh.push({c2, l2});
                maxh.push({c, l});
            }
            else{
                res += l;
                c--;
                if (c > 0) maxh.push({c, l});
            }
        }

        return res;
    }
};