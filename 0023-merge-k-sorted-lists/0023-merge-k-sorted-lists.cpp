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
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>>pq; 
        for(auto& it : lists){
            ListNode* current = it; 
            while(current){
                pq.push({current->val , current}); 
                current = current->next;
            }
        }
        ListNode* dummy = new ListNode(-1); 
        ListNode* head = dummy;
        while(!pq.empty()){
            auto[ value , point] = pq.top(); pq.pop();
            dummy->next = point; 
            dummy = dummy->next;
        }
        return head->next;
    }
};