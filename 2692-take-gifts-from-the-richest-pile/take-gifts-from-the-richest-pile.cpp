class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        /*
            given an array gifts 
            every second we 
            - choose the pile with the max num of gifts
            - if there is more than one pile with max num of gifts, choose any
            - reduce the number of gifts in the pile to the floor of the square root of the original number of gifts in the pile

            return the number of gifts after k seconds 

            gifts = [25,64,9,4,100], k = 4
            k = 4
            100 is taken, then sqr(100) = 10
            [25,64,9,4,10]
            k = 3 
            64 is taken, then sqr(64) = 8
            [25,8,9,4,10]
            k = 2
            25 is taken, then sqr(25) = 5
            [5,8,9,4,10]
            k = 1
            10 is taken, then sqr(10) = 3
            [5,8,9,4,10]
        */

        //max heap
        std::priority_queue<std::pair<int, int>, std::vector<std::pair<int,int>>> mh;

        for (int i {}; i < gifts.size(); i++){
            mh.push({gifts[i], i});
        }

        for (int i = 1; i <= k; i++){
            auto [gift, index] = mh.top();
            mh.pop();
            gifts[index] = std::sqrt(gift);
            mh.push({gifts[index], index});
        }

        return std::accumulate(gifts.begin(), gifts.end(), 0LL);
    }
};