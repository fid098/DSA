class Solution {
public:
    int countDigits(int num) {
        int num_divide = num;
        int count {};

        std::string strnum = to_string(num);
        for (int i {}; i<strnum.size(); i++){
            int digit = strnum[i] - '0';
            if (num_divide % digit == 0){
                count++;
            }
        }

        return count;

    }
};