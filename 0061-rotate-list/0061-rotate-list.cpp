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
    ListNode* rotateRight(ListNode* head, int k) {
        int length = 1;
        if(head == NULL) return NULL;
        if(head->next == NULL) return head;
        if(k == 0) return head;
        ListNode* temp = head;
        while(temp->next!=NULL){
            temp = temp->next;
            length++;
        }


        int m = k;
        m = m % length;
        if( m == 0) return head;
        int movement = length - m - 1;
         ListNode* temp2 = head;
        while(movement > 0){
            temp2= temp2->next;
            movement--;
        }

       
        ListNode* temp3 = temp2->next;
        
        

        while(temp3->next!=NULL){
            temp3 = temp3->next;
        }

        temp3->next = head;
         ListNode* temp4 = temp2->next;

        temp2->next = NULL;

        return temp4;

    }
};