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
    ListNode* partition(ListNode* head, int x) {
        
        ListNode* choti_LL = new ListNode(0);
        ListNode*  badi_LL = new ListNode(0);

        ListNode* a = choti_LL;
        ListNode* b = badi_LL;

        while(head != NULL) {
            
            if(head->val < x) {
                a->next = head;
                a = a->next;
            }
            else {
                b->next = head;
                b = b->next;
            }

            head = head->next;
        }

        b->next = NULL;
        a->next = badi_LL->next;

        return choti_LL->next;
    }
};
