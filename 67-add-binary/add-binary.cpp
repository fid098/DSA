class Solution {
public:
    string addBinary(string a, string b) {
        std::string res = "";
        int max = std::max(a.size(), b.size());
        int carry = 0;

        std::reverse(a.begin(), a.end());
        std::reverse(b.begin(), b.end());

        for (int i {}; i < max; i++){
            int da = (i < a.size()) ? (a[i] - '0') : 0;
            int db = (i < b.size()) ? (b[i] - '0') : 0;

            int total = (da + db + carry) % 2;
            carry = (da + db + carry) / 2;

            res.push_back(total + '0');

        }
        if (carry != 0){
            res.push_back(carry + '0');
        }

        std::reverse(res.begin(), res.end());
        return res;

    }
};