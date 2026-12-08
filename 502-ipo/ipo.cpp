class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        /*
            n projects 
            ith project has a profit[i] and a minimum capital[i] to start it 

            initially given w capital. when a project is finished, we obtain its profits 
            and add it to our total capital 

            we want at most k distinct projects to maximize our capital.


            brute force
            for k times, loop through the array and find capital that is suitable and add the max profit 

            or 
            add each is profit and capital to a min heap (profit, capital)
            for k times 
            add to w, the max profit we can get with the minimum capital 
            so pop from the min heap if smaller or equal to w, and push the capital to the max heap, then add that to the w
            if the maxheap is ever empty, then break that means we dont have a capital that is smaller or equal to w, so just return w 

        */

        using State = std::pair<int,int>;
        std::priority_queue<State, std::vector<State>, std::greater<State>> minh;
        std::priority_queue<int> maxh;

        for (int i {}; i < profits.size(); i++){
            minh.push({capital[i], profits[i]});
        }

        for (int i {}; i < k; i++){
            while (!minh.empty() && minh.top().first <= w){
                int cap = minh.top().first;
                int prof = minh.top().second;
                minh.pop();
                maxh.push(prof);
            }

            if (maxh.empty()){
                break;
            }

            w += maxh.top();
            maxh.pop();
        }

        return w;
    }
};