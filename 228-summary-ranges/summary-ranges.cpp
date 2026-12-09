class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        /*
            given sorted integer array nums
            a range [a,b] is the set of all integers from a to b inclusive

            return the smallest sorted list of ranges that cover all the members in the array exactly 

            last seen = "4"
            curr = ""

            nums = [0,1,2,4,5,7]
                    i             its contig
                      i           its contig
                        i         its not contig, curr= "0->2", res = ["0->2"], curr = ""
                          i       its contig
                            i     its not contig, curr = "4->5", last_seen = "7"



            nums = [0,2,3,4,6,8,9]
                    i              not contig, == last_seen, add to res, last_seen = 2
                      i            contig
                        i          contig
                          i        not contig, != last_aeen, curr = "2->4", res = ["2->4"], curr = "", last_seen = 6
                            i      not contig, == last_seen, add to res, last_seen = 8
                              i    contig
                                i


        */
        

        std::vector<std::string> res;
        std::string curr;

        if (nums.empty()){
            return res;
        }
        
        int last_seen = nums[0];
        for (int i {}; i < nums.size() - 1; i++){
            if (nums[i] + 1 == nums[i + 1]){
                continue;
            }

            if (nums[i] == last_seen){
                res.push_back(to_string(last_seen));
                last_seen = nums[i+1];
                continue;
            }
            
            curr += to_string(last_seen);
            curr += "->";
            curr += to_string(nums[i]);

            last_seen = nums[i+1];
            res.push_back(curr);
            curr = "";
        }

        if (nums.back() == last_seen){
            res.push_back(to_string(last_seen));
        }
        else {
            curr += to_string(last_seen);
            curr += "->";
            curr += to_string(nums.back());
            res.push_back(curr);
        }

        return res;
    }
};