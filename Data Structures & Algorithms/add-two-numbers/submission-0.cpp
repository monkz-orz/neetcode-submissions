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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* cur1 = l1;
        ListNode* cur2 = l2;
        vector<ListNode*> v;
        int carry = 0;
        while(cur1 || cur2 || carry){
            int v1 = cur1? cur1->val : 0;
            int v2 = cur2? cur2->val : 0;
            int sum = v1 + v2 + carry;
            carry = sum / 10;
            ListNode* cur = new ListNode(sum % 10);
            v.push_back(cur);
            if(cur1)cur1 = cur1->next;
            if(cur2)cur2 = cur2->next;
        }

        for(int i = 0; i < v.size(); i++){
            if(i == v.size() - 1){
                v[i]->next = nullptr;
                break;
            }
            v[i]->next = v[i + 1];
        }
        return v[0];
    }
};
