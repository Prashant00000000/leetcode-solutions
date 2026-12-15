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
    ListNode* swapNodes(ListNode* head, int k) {
       ListNode* temp = head;
       int length = 0;
       while(temp!=NULL){
        temp = temp->next;
        length++;
       }
       temp = head;
       vector<int>arr(length,0);
       int l = 0;
     while(temp!=NULL){
        arr[l] = temp->val;
        l++;
        temp = temp->next;
       }
      
      
        swap(arr[k-1],arr[arr.size()-k]);
        
        temp = head;
        int j = 0;
        while(temp!=NULL  && j<arr.size()){
            temp->val = arr[j];
            temp = temp->next;
            j++;
        }
        return head;
    }
};