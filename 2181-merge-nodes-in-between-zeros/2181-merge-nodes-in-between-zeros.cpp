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
    ListNode* mergeNodes(ListNode* head) {
        if(head == NULL) return NULL;

        ListNode* dummynode = new ListNode(-1);
        ListNode* dummynodeoriginal = dummynode;

        ListNode* temp = head->next;

        while(temp != NULL) {

            int sum = 0;

            while(temp != NULL && temp->val != 0) {
                sum += temp->val;
                temp = temp->next;
            }

            if(temp == NULL) break;

            ListNode* newnode = new ListNode(sum);
            dummynode->next = newnode;
            dummynode = dummynode->next;

            temp = temp->next;
        }

        return dummynodeoriginal->next;
    }
};