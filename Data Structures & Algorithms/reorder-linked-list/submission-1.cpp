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
    void reorderList(ListNode* head) {
        int l=0;
        ListNode* curr = head;
        ListNode* curr1 = head;


        while(curr1){
          l++;
          curr1 = curr1->next;
        }

        for(int i=0; i<l/2; i++){
            curr = curr->next; 
            }
        
        ListNode* second = curr->next;
        ListNode* first = head;
        ListNode* prev = curr->next = nullptr;

        while (second != nullptr) {
            ListNode* tmp = second->next;
            second->next = prev;
            prev = second;
            second = tmp;
        }

        second = prev;
        while (second != nullptr) {
            ListNode* tmp1 = first->next;
            ListNode* tmp2 = second->next;
            first->next = second;
            second->next = tmp1;
            first = tmp1;
            second = tmp2;
        }





    }
};
