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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL) return NULL;
        ListNode* temp = head;
        int length = 0;
        while(temp!=NULL){
            temp = temp->next;
            length++;
        }

        if(length == 1 && n == 1) return NULL;

        
        int remlen = length - n;
        if(remlen == 0) return head->next;
        
        ListNode* temp2 = head;
        while(remlen-1>0){
            temp2 = temp2->next;
            remlen--;
        }
        temp2->next = temp2->next->next;
        return head;
    }
};