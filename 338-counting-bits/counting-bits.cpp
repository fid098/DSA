class Solution {
public:
    vector<int> countBits(int n) {
        std::vector<int> res(n+1);

        for (int i{}; i <= n; i++){
            int n = i;
            int ans = 0;
            while (n){
                ans += n & 1;
                n = n >> 1;
            }
            res[i] = ans; 
        }

        return res;
    }
};