class Solution {
public:
    string resultingString(string s) {
        /*
            first thought is to have multiple passes 
            we compare adjacent characters if they are 1 more or 1 less than eachother
            if so we 

            stack = abc
            [ab] = [] = c

            adcb
            [a] = [ad] = [adc] = [a] = [ab] = []

            zadb
            [z] = [] = [d] = [db] 

        */

        std::stack<char> st;

        for (int i {}; i < s.size(); i++){
            if (!st.empty()){
                int diff = std::abs(st.top() - s[i]);
                if (diff == 1 || diff == 25){
                    st.pop();
                    continue;
                }
            }
            st.push(s[i]);
        }

        std::string res = "";

        while (!st.empty()){
            res += st.top();
            st.pop();
        }


        std::reverse(res.begin(), res.end());
        return res;
    }
};