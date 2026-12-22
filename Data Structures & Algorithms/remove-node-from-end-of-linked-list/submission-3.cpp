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

        ListNode* dummy = new ListNode(0, head);
        dummy->next = head;

        ListNode* s = dummy;
        ListNode* l = head;


        for(int i=0; i<n; i++){
            
            l=l->next;

        }

        while(l){
            s = s->next;
            l = l->next;
        }

        s->next = s->next->next;
        return dummy->next;

        
    }
};
