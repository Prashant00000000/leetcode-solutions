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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
       vector<ListNode*> ans(k, NULL);
         int length = 0;
         int i = 0;
         ListNode* temp = head;
         while(temp!=NULL){
            temp = temp->next;
            length++;
         }

         int base_size = length / k;
         int extra_nodes = length % k;

         ListNode* prev = NULL;
         ListNode* curr = head;

         // Main logic
        for(int part = 0; part<k; part++){
            
           if(curr == NULL){
                ans[part] = curr;
                continue;
            }

            ans[part] = curr;
         
            int curr_len = base_size;
            if(extra_nodes > 0){
                curr_len ++;
                extra_nodes--;
            }
            for(int j=0; j<curr_len; j++){
               
                prev = curr;
                curr = curr->next;
            }
            prev->next = NULL;
            
            // now I will move to nexgt iteration
            prev = NULL;

         }
         return ans;
    }
};