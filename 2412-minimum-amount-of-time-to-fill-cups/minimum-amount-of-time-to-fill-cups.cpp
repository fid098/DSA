class Solution {
public:
    int fillCups(vector<int>& amount) {
        /*
            we have a water dispenser that can dispense cold, warm and hot 
            every second we either fill up 2 cups with different types 
            or 1 cup with any type 

            given 0 indexed array amount of lenght 3
            amount[0] = num of cold needed to fill 
            amount[1] = warm
            amount[2] = hot

            return minimum number of seconds needed to fill up all the cups


        */

        std::priority_queue<int> maxh;

        for (int i {}; i < amount.size(); i++){
            if (amount[i] > 0){
                maxh.push(amount[i]);
            }
        }

        int time = 0;
        while (maxh.size() >= 2){
            int cup1 = maxh.top(); maxh.pop();
            int cup2 = maxh.top(); maxh.pop();
            time++;
            cup1--;
            cup2--;

            if (cup1 != 0){
                maxh.push(cup1);
            }
            if (cup2 != 0){
                maxh.push(cup2);
            }
        }

        if (!maxh.empty()){
            time += maxh.top();
        }

        return time;




    }

};