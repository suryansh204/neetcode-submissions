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

        ListNode* f = head->next;
        ListNode* s = head;

        while(f && f->next){
            f = f->next->next;
            s = s->next;
        }



        ListNode* curr = s->next;
        s->next = nullptr;

        ListNode* prev = nullptr;
     

        while(curr){
        
            ListNode* temp = curr->next;
            curr->next = prev;
            prev=curr;
            curr = temp;
            }


        while(head && prev){

            ListNode* temp1 = head->next;
            ListNode* temp2 = prev->next;
            head->next = prev;
            head=temp1;
            prev->next = head;
            prev = temp2;



        }




        
        
    }
};
