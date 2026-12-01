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
    ListNode* deleteMiddle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return nullptr;
        }
        int n=0;
        ListNode *temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
            n++;
        }
        int a;
        if(n%2!=0)
            a=(n/2);
        
        else
            a=(n/2)-1;
        
        temp=head;
        int i=0;
        while(i<a){
            temp=temp->next;
            i++;

        }
        temp->next=temp->next->next;
        return head;

    }
};