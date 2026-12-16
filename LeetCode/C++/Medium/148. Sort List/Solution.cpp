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
    ListNode* merge(ListNode* a,ListNode* b){
        ListNode dummy(0);
        ListNode* tail=&dummy;

        while(a!=nullptr && b!=nullptr){
            if(a->val<=b->val){
                tail->next=a;
                a=a->next;
            }

            else{
                tail->next=b;
                b=b->next;
            }
            tail=tail->next;
        }
        tail->next=(a!=nullptr)?a:b;
        return dummy.next;
    }

    ListNode* sortList(ListNode* head) {
        if(head==nullptr || head->next==nullptr){
            return head;
        }

        ListNode* prev=nullptr;
        ListNode* slow=head;
        ListNode* fast=head;

        while (fast != nullptr && fast->next != nullptr) {
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }

        prev->next=nullptr;

        ListNode* left=sortList(head);
        ListNode* right=sortList(slow);

        return merge(left,right);
    }
};