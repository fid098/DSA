class Solution {
public:
    int minimumOperations(vector<int>& nums, int start, int goal) {
        /*
            given 0 indexed integer array nums containing distinct numbers
            given an integer start
            given an integer goal

            there is an integer x that is set to start
            we want to perform operations on x such that its converted to goal

            we can set x to x + nums[i], x - nums[i], x ^ nums[i]
            when we set x to be out of range 0 - 1000 its valid but cannot carry on anymore

            return the number number of operations to convert start to goal
            -1 if not possible 


            [2,4,12], start = 2, goal = 12
            start = 2 
            queue = [2]
            pop 2 
            if == goal, return operations
            get neighbours = [14, -10, 2^12]
            if neighbour is out of range, continue

        */

        std::queue<int> q;
        q.push(start);
        int operations = 0;
        std::vector<int> visited(1001, false);
        visited[start] = true;

        while (!q.empty()){
            int n = q.size();
            for (int i {}; i < n; i++){
                int node = q.front();
                q.pop();

                for (int num : nums){
                    //for any num in nums, set x to the following
                    for (int nei : {node + num, node - num, node ^ num}){
                        if (nei == goal){
                            return operations + 1;
                        }

                        if (nei < 0 || nei > 1000){
                            continue;
                        }

                        if (visited[nei] == false){
                            visited[nei] = true;
                            q.push(nei);
                        }
                    }
                }
            }
            operations++;
        }

        return -1;
    }
};