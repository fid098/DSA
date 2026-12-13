class Solution {
public:
    string decodeString(string s) {
        std::stack<std::string> st;

        for (int i {}; i < s.size(); i++){
            if (s[i] != ']'){
                st.push(string(1, s[i]));
            }
            else{
                std::string substr = "";
                while (!st.empty() && st.top() != "["){
                    substr = st.top() + substr;
                    st.pop();
                }
                st.pop();
                std::string k = "";
                while (!st.empty() && std::isdigit(st.top()[0])){
                    k = st.top() + k;
                    st.pop();
                }

                std::string new_cons = "";
                for (int i {}; i < stoi(k); i++){
                    new_cons = substr + new_cons;
                }

                st.push(new_cons);
            }
        }

        std::string ans = "";
        while (!st.empty()){
            ans = st.top() + ans;
            st.pop();
        }

        return ans;
    }
};