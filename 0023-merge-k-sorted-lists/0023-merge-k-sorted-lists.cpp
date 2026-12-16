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
    struct Compare {
        bool operator()(const ListNode* a, const ListNode* b) const {
            return a->val > b->val; 
        }
    };
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> pq;
        for(ListNode* head: lists){
            if(head!=NULL) pq.push(head);
        }
        ListNode dummy(0);
        ListNode* temp = &dummy;
        while(!pq.empty()){
            ListNode* curr = pq.top();
            pq.pop();
            temp->next = curr;
            temp = curr;
            if(curr->next!=NULL) pq.push(curr->next);
        }
        return dummy.next;
    }
};