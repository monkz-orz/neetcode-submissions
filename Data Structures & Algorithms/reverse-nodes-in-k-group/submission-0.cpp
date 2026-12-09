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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0, head);
        ListNode* prevGroup = &dummy;

        while(true){
            ListNode* cur = prevGroup;
            for(int i = 0; i < k && cur != nullptr; i++){
                cur = cur->next;
            }
            if(cur == nullptr)break;
            ListNode* nextGroup = cur->next;
            ListNode* prev = cur->next;
            ListNode* now = prevGroup->next;
            while(now != nextGroup){
                ListNode* temp = now->next;
                now->next = prev;
                prev = now;
                now = temp;
            }
            ListNode* oldhead = prevGroup->next;
            prevGroup->next = cur;
            prevGroup = oldhead;

        }
        return dummy.next;
    }
};
