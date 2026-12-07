class Solution {
public:
    int strStr(string haystack, string needle) {
        if (needle.size() > haystack.size()){
            return -1;
        }

        int occ = -1;
        int left = 0;
        int sz = needle.size();

        for (int right {}; right<haystack.size(); right++){
            while ((right - left + 1) > sz){
                left++;
            }

            if (haystack.substr(left, (right - left + 1)) == needle){
                occ = left;
                return occ;
            }
        }

        return occ;
    }
};