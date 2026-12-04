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
    bool isPalindrome(ListNode* head) {
        if(head == NULL) return true;
        if(head->next == NULL) return true;
        ListNode* fast = head;
        ListNode* slow  = head;
       while(fast != NULL && fast->next != NULL) {
       fast = fast->next->next;
       slow = slow->next;
        }
        ListNode* prev = NULL;
        ListNode* curr = slow;
        ListNode* nextnode = NULL;
         
         

        while(curr != NULL) {
         nextnode = curr->next;
         curr->next = prev;
         prev = curr;
         curr = nextnode;
             }

      

        ListNode* SLOW = head;
        ListNode* FAST = prev;
       
       while(FAST != NULL) {
        if(SLOW->val != FAST->val) {
        return false;
       }

    SLOW = SLOW->next;
    FAST = FAST->next;
     }
       return true;
    }
};