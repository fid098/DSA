class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        /*
            exactly k times 
            - choose any piles[i] and remove floor(piles[i] / 2) from it 
            - we can do it to the same pile more than once 


            maxheap and do it to the popped value k times 
        */


        using Pair = std::pair<int,int>;
        std::priority_queue<std::pair<int,int>> maxh;
        for (int i {}; i < piles.size(); i++){
            maxh.push({piles[i], i});
        }

        for (int i {}; i < k; i++){
            Pair node = maxh.top();
            maxh.pop();
            int newnode = node.first - std::floor(node.first / 2);
            piles[node.second] = newnode;
            maxh.push({newnode, node.second});
        }

        return std::accumulate(piles.begin(), piles.end(), 0);
    }
};