class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        /*
            given array score of size n
            score[i] = score of ith athlete in a competition

            they are placed based on score
            
            Return an array answer of size n where answer[i] is the rank of the ith athlete.

            if i put them in a maxheap
            [10,3,8,9,4] = 
            {{10}, {9}, {8}, {4}, {3}}



        */

        std::unordered_map<int, string> podium;
        podium[1] = "Gold Medal";
        podium[2] = "Silver Medal";
        podium[3] = "Bronze Medal";


        std::unordered_map<int, int> score_ind;
        for (int i {}; i < score.size(); i++){
            score_ind[score[i]] = i;
        }

        std::priority_queue<int> maxh(score.begin(), score.end());
        std::vector<std::string> ans(score.size());

        int i = 1;
        while (!maxh.empty()){
            int no = maxh.top();
            maxh.pop();

            if (podium.count(i)){
                ans[score_ind[no]] = podium[i];
            }
            else{
                ans[score_ind[no]] = to_string(i);
            }
            i++;
        }

        return ans;

    }
};