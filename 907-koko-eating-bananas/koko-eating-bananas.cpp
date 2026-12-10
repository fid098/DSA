class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        /*
            n piles of bananas 
            ith pile has pile[i] bananas 
            the guards have gone and will come back in h hours 

            koko can decide her bananas per hour eating speed of k 
            each hour, she chooses some pile of bananas and eats k bananas from that pile
            if pile < k banances, she eats all of them instead 

            return the minimum integer k such that she can eat all bananas withing h hours 

            [3,6,7,11], h = 8

            she could either eat at 1 banana per hour or 11 bananas per hour
            if we take the midpoint (11 - 1) / 2 =  5 bananas per hour

            go through the array if piles and find the time to eat each pile, if it ever
            goes past h, we need more time
            or else we can afford a shorter time
        */

        int low = 1;
        int hi = *std::max_element(piles.begin(), piles.end());

        while (low <= hi){
            int midpoint = low + (hi - low) / 2;
            long long hrs = 0;
            for (int i {}; i < piles.size(); i++){
                hrs += std::ceil((double)piles[i] / midpoint);
            }
            if (hrs <= h){
                hi = midpoint - 1;
            }
            else{
                low = midpoint + 1;
            }
        }

        return low;


    }
};