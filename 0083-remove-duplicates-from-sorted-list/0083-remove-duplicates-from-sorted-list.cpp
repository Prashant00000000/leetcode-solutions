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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* f = head;
        
        while(f!=NULL && f->next!=NULL){
            if(f->val == f->next->val){
                // same value hai to ignore krenge
                f->next = f->next->next;
            }
            else{
                f = f->next;
            }
        }
        return head;
    }
};