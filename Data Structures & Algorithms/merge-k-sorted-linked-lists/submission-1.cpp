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
        auto cmp = [](ListNode* A, ListNode* B){
            return A->val > B->val;
        };

        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);

        for(ListNode* head : lists){
            if(head != nullptr){
                pq.push(head);
            }
        }

        ListNode dummy;
        ListNode* node = &dummy;

        while(!pq.empty()){
            ListNode* smallest = pq.top();
            pq.pop();
            node->next = smallest;
            node = node->next;

            if(smallest->next != nullptr)pq.push(smallest->next);
        }
        return dummy.next;
    }
};
