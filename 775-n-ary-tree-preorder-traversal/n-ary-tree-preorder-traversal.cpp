/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
private:
    void dfs(Node* root, std::vector<int>& result){
        if (root == nullptr){
            return;
        }

        result.push_back(root->val);
        for (Node* child : root->children){
            dfs(child, result);
        }

        return;
    }
public:
    vector<int> preorder(Node* root) {
        std::vector<int> result;

        if (root == nullptr){
            return {};
        }

        dfs(root, result);
        return result;
    }
};