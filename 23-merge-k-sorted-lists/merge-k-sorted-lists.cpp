/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        /*
        we could have an answer array 
        then loop through each list adding to the answer array 
        then sort the answer array 
        then change it to a linked list 

        or 
        
        we could loop through heads and merge each list with the first list

        or 

        we could use a minheap and add the minimum popped value to a dummy node while adding its next nodes to the heap
        */
        ListNode* dummy_node = new ListNode(-1);
        ListNode* temp = dummy_node;

        using Pair = std::pair<int,ListNode*>;
        std::priority_queue<Pair, std::vector<Pair>, std::greater<Pair>> minh;

        for (int i {}; i < lists.size(); i++){
            if (lists[i]){
                minh.push({lists[i]->val, lists[i]});
            }
        }

        while (!minh.empty()){
            Pair data = minh.top();
            minh.pop();
            if (data.second->next){
                minh.push({data.second->next->val, data.second->next});
            }
            temp->next = data.second;
            temp = temp->next;
        }

        return dummy_node->next;
    }
};