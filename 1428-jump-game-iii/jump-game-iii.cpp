class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        /*
            given integers arr
            positioned at start index
            - when at index i, you can jump to i + arr[i] or i - arr[i]
            check if you can reach any index with value 0

            arr = [4,2,3,0,3,1,2], start = 5
        
            1 neighbours are (6, 4)

            build adjacency list for all the indexes 


        */


        std::queue<int> q;
        std::vector<bool> visited(arr.size(), false);

        q.push(start);
        while (!q.empty()){
            int node = q.front();
            q.pop();

            if (arr[node] == 0){
                return true;
            }

            int forward = node + arr[node];
            int backward = node - arr[node];

            if (forward < arr.size() && visited[forward] == false){
                q.push(forward);
                visited[forward] = true;
            }
            if (backward >= 0 && visited[backward] == false){
                q.push(backward);
                visited[backward] = true;
            }
        }
        
        return false;
    }
};