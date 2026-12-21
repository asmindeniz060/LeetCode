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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* slow=head;
        ListNode* fast=head;
        if(head==nullptr) return head;
        k=k%length(head);
        if(k==0)return head;
        while(k>0&&fast!=nullptr){
            fast=fast->next;
            k--;
        }
        while(fast!=nullptr&&fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next;
        }
        
        if(slow&&fast){
            ListNode* temp=slow->next;
            slow->next=nullptr;
            fast->next=head;
            head=temp;

        }
       
        return head;
    }
    int length(ListNode* head){
        int k=0;
          while(head!=nullptr){
            head=head->next;
            k++;
        }
        return k;
    }
};