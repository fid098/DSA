class Solution {
public:
    int reverse(int x) {
        int max = INT_MAX;
        int min = INT_MIN;

        int res = 0;
        while (x){
            int digit = x % 10;  //get the last digit
            x = x / 10;   //remove the last digit

            //compare with int max and int min
            if ((res > max / 10) || (res == max / 10) && (digit >= max % 10)){
                return 0;
            }
            if ((res < min / 10) || (res == min / 10) && (digit <= min & 10)){
                return 0;
            }

            //multiply by zero and add digit 
            res = (res * 10) + digit;
        }

        return res;
    }
};