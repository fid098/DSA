class Solution {
    std::vector<int> parent;
    std::vector<int> size;
private:
    int find(int x){
        if (parent[x] != x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int x, int y){
        int rx = find(x);
        int ry = find(y);

        if (rx == ry){
            return false;
        }
        if (size[rx] < size[ry]){
            swap(rx, ry);
        }
        parent[ry] = rx;
        size[rx] += size[ry];
        return true;
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        /*
            given string s 
            - array of pairs of indices in the string 
            - pairs[i] = [a, b] indicates 2 indices in the string 

            - you can swap the characters at any pair of indices in the given pairs at any time 

            - return the lexicographically smallest string that s can be changed to after using the swaps

            we could link all the swaps to their seperate components
            then when we iterate through the 

            "dcab", pairs = [[0,3],[1,2]]
            0 - 3, d and b, b -> d
            1 - 2, c and a, a -> c
            res = call find for each letter
            res = d = b
                  c = a
                  if a == find(a), add c to res
                  if b == find(b), add d to res 


        */

        parent.resize(s.size());
        size.assign(s.size(), 1);
        iota(parent.begin(), parent.end(), 0);

        for (const auto& entry : pairs){
            unite(entry[0], entry[1]);
        }

        std::vector<std::vector<int>> comp_indices(s.size());
        std::vector<std::vector<char>> comp_char(s.size());

        for (int i {}; i < s.size(); i++){
            int root = find(i);
            comp_indices[root].push_back(i);
            comp_char[root].push_back(s[i]);
        }

        for (int root {}; root < s.size(); root++){
            if (!comp_char[root].empty()){
                std::sort(comp_char[root].begin(), comp_char[root].end());
                for (int k {}; k < comp_char[root].size(); k++){
                    s[comp_indices[root][k]] = comp_char[root][k];
                }
            }
        }

        return s;

    }
};