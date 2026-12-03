class Solution {
    std::vector<char> parent = std::vector<char>(26);
private:
    char find(char x){
        if (parent[x - 'a'] == x){
            return x;
        }
        return parent[x - 'a'] = find(parent[x - 'a']);
    }

    bool unite(char x, char y){
        char rx = find(x);
        char ry = find(y);
        if (rx == ry){
            return false;
        }
        if (rx < ry){
            parent[ry - 'a'] = rx;
        }
        if (ry < rx){
            parent[rx - 'a'] = ry;
        }
        return true;
    }

public:
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        /*
            given two strings of the same lenght s1 and s2
            a string baseStr

            s1[i] and s2[i] are equivalent 
            s1 = abc
            s2 = cde
            a = c 
            b = d
            c = e

            a = c = e
            b = d

            a = a = e
            c = a = e
            d = b = d

            unite them by lexicographical size 

            p = m, a = o, r = r, k = r, e = i, r = s
            [p = m, a = 0, r = k, e = i]

            m, a, k, k, e, k

        */

        iota(parent.begin(), parent.end(), 'a');
        std::string result = "";

        //unite all of them
        for (int i {}; i < s1.size(); i++){
            unite(s1[i], s2[i]);
        }

        for (int i {}; i < baseStr.size(); i++){
            result.push_back(find(baseStr[i]));
        }

        return result;

    }
};