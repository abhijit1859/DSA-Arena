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
        int size=0;
        ListNode* temp=head;
        while(temp){
            size++;
            temp=temp->next;
        }
        int index=size-n;
        ListNode dummy(0);
        dummy.next=head;
        temp=&dummy;
        while(index>0){
            temp=temp->next;
            index--;
        }
         
        ListNode* del=temp->next;
        temp->next=temp->next->next;
        delete del;

        
        return dummy.next;
    }
};