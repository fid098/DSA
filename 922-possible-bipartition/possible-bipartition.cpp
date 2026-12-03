class Solution {
    std::vector<int> parent;
private:
    int find(int x){
        if (parent[x] != x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int x, int y){
        int rx = find(x);
        int ry = find(y);
        if (rx == ry){
            return false;
        }
        parent[ry] = rx;
        return true;
    }
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        /*
            we want to split a group of n people labelled 1 - n
            each person may dislike some other people and they should not go in the same group

            given the integer n and array dislikes 
            [a,b] = a dislikes b

            return true if we can split everyone into two groups

            n = 4, dislikes = [[1,2],[1,3],[2,4]]
            1 - 2
            1 - 3
            2 - 4

            2-3  4  
             1   2     

            n = 3, dislikes = [[1,2],[1,3],[2,3]]
            1 - 2
            1 - 3
            2 - 3 

            2-3  3
             1   2
            but 2s dislike is in a group (parent[2] != 2)

            for each person we could union all of that persons dislikes together
            we could have a hashmap that maps each person to the head of the disjoint set(dislikes)
            
            when we iterate, we can check if the dislike has the same parent as any key in the map; if it does then return false

            else return true;
            

        */

        parent.resize(n+1);
        iota(parent.begin(), parent.end(), 0);
        std::vector<std::vector<int>> dis(n + 1);

        for (auto entry : dislikes){
            dis[entry[0]].push_back(entry[1]);
            dis[entry[1]].push_back(entry[0]);
        }

        for (int u = 1; u <= n; u++){
            for (int v : dis[u]){
                if (find(u) == find(v)){
                    return false;
                }
                unite(dis[u][0], v);
            }
        }

        return true;

    }
};