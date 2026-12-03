class Solution {
public:
    bool rotateString(string s, string goal) {
        /*
            given two strings s and goal, return true 
            if s can become goal after some number of shifts of s 
            A shift on s consists of moving the leftmost character of s to the rightmost position

            brute force: perform as many rotations until we reach the goal
            tc: o(n^2) n operations for n comparisons 
            sc: o(n) space for each string used to compare

            optimal: add s + s, then get the size of goal and then compare the substrings in s + s with goal

            "abcde", goal = "cdeab"
            abcdeabcde
            l   r
        */

        if (s.size() != goal.size()){
            return false;
        }
        
        std::string comp = s + s;
        for (int right {}; right < comp.size(); right++){
            if (comp.substr(right, goal.size()) == goal){
                return true;
            }
        }
        
        return false;
    }
};