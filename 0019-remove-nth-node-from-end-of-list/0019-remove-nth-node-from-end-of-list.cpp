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
        ListNode* first=head;

        while(n>0){
            if(first==nullptr){
                return nullptr;
            }
            first=first->next;
            n--;
        }
        ListNode* second=new ListNode();
        second->next=head;
        while(first){
            first=first->next;
            second=second->next;
        }
        ListNode* temp=second->next;
        second->next=second->next->next;
        if(temp==head){
            head=head->next;
        }
        delete temp;
        return head;  
    }
};