class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
        /*
        n = 3, edges = [[0,1],[1,2]]
        0 stronger than 1, 1 stronger than 2
        0 - 1 - 2 
        {0 : 0
         1 : 1
         2 : 1}
        
        
        n = 4, edges = [[0,2],[1,3],[1,2]]
        0 - 2
        1 - 3
          \
            2
        
        {0 : 0
         1 : 0
         2 : 1
         3 : 1}
         
         we can count the number of indegrees, if we have more than one node with 0 indegrees, return -1 
         if we have just one unique node with 0 indegrees (the champion), return that  
         
        a - b - c
        */
        
        std::unordered_map<int, int> indegrees;
        std::vector<int> result;
        
        for (int i {} ; i < n; i++){
            indegrees[i] = 0;
        }
        
        for (auto edge : edges){
            int stronger = edge[0];
            int weaker = edge[1];
            indegrees[weaker]++;
        }
        
        for (auto [key, val] : indegrees){
            if (val == 0){
                result.push_back(key);
            }
        }
        
        if (result.size() > 1){
            return -1;
        }
        else{
            return result[0];
        }
        
        
    }
};