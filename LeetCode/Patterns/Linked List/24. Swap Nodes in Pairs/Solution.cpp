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
    ListNode* swapPairs(ListNode* head) {
       ListNode a(0);
       a.next=head;
       ListNode* prev=&a;

       while(prev->next!=nullptr && prev->next->next!=nullptr){
        ListNode* m=prev->next;
        ListNode* n=m->next;

        m->next=n->next;
        n->next=m;
        prev->next=n;

        prev=m;
       }

       return a.next;
    }
};