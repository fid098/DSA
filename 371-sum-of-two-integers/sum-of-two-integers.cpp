class Solution {
public:
    int getSum(int a, int b) {
        /*
            an addition is basically xor and and 
            we xor then and << 1(carry) untill carry == 0
            then xor value is then the result;
        */
        while (b != 0){
            int temp = (a & b) << 1;
            a = a ^ b;
            b = temp;
        }

        return a;
    }
};