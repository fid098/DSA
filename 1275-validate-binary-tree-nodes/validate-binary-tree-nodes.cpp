class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
     /*
        we have n binary nodes 0 to n - 1
        node i has two children 
        return true if and only if all the given nodes form exactly one valid binary tree

        if node i has no left child then it will equal -1, similar for right child 
        
        valid if:
        - No node has two parents: every in-degree is ≤ 1.
        - There's exactly one root: exactly one node has in-degree 0.
        - Everything is connected: a traversal from the root reaches all n nodes. This rules out a separate cycle such as 1 → 2 → 1, which passes checks 1 and 2.

     */

     std::vector<int> indegrees(n, 0);
     for (int i {}; i < n; i++){
        if (leftChild[i] != -1){
            indegrees[leftChild[i]]++;
            if (indegrees[leftChild[i]] > 1){
                return false;
            }
        }
        if (rightChild[i] != -1){
            indegrees[rightChild[i]]++;
            if (indegrees[rightChild[i]] > 1){
                return false;
            }
        }
     }


     int root = -1;
     for (int i {}; i < n; i++){
        if (indegrees[i] == 0){
            if (root != -1){
                return false;
            }
            root = i;
        }
     }

     if (root == -1){
        return false;
     }


     std::queue<int> q;
     std::vector<bool> visited(n);
     q.push(root);
     visited[root] = true;
     int count = 0;

     while (!q.empty()){
        int u = q.front();
        q.pop();

        count++;
        for (int v : {leftChild[u], rightChild[u]}){
            if (v != -1 && visited[v] != true){
                visited[v] = true;
                q.push(v);
            }
        }
     }
    return count == n;
     }
};