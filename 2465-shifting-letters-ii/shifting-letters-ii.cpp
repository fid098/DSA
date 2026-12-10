class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
       /*
            given string s of lowercase letters
            2d array shifts [start, end, direction]. 
            for every i, shift the characters in s from index start to end inclusive
            forward if direction is 1 or backwards if direction is 0

            shifting means replacing with next letter in alphabet

            s = "abc", shifts = [[0,1,0],[1,2,1],[0,2,1]]
                     
            brute force would probably be a nested for loop


       */

        int n = s.size();

        vector<int> diff(n + 1, 0);

        // Record range updates
        for (auto& shi : shifts) {

            int start = shi[0];
            int end = shi[1];
            int direction = shi[2];
            int shift = (direction == 1) ? 1 : -1;

            diff[start] += shift;
            diff[end + 1] -= shift;
        }

        // Calculate prefix sum and apply shifts
        int totalShift = 0;

        for (int i = 0; i < n; i++) {
            totalShift += diff[i];
            int shift = totalShift % 26;

            s[i] = 'a' + (s[i] - 'a' + shift + 26) % 26;
        }

        return s;
    }
};