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
private:
    ListNode* reverseList(ListNode* n){
        if(!n)return nullptr;
        ListNode* cur = n;
        ListNode* prev = nullptr;

        while(cur){
            ListNode* temp = cur->next;
            cur->next = prev;
            prev = cur;
            cur = temp;
        }
        return prev;
    }
public:
    void reorderList(ListNode* head) {
        ListNode dummy;
        ListNode* node = &dummy;
        ListNode* slow = head;
        ListNode* fast = head;
        
        while(fast != nullptr && fast->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* pivot = slow->next;
        slow->next = nullptr;
        ListNode* back = reverseList(pivot);
        ListNode* front = head;

        while(back != nullptr){
            node->next = front;
            front = front->next;
            node = node->next;

            node->next = back;
            back = back->next;
            node = node->next;
        }
        if(front != nullptr){
            node->next = front;
        }

    }
};
