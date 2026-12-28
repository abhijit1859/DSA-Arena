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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<int,vector<int>,greater<int>> pq;
        for(auto head:lists){
            while(head!=nullptr){
                pq.push(head->val);
                head=head->next;
            }
        }
        ListNode* head=nullptr;
        ListNode* tail=nullptr;

        while(!pq.empty()){
            ListNode* newNode=new ListNode(pq.top());
            pq.pop();
            if(head==nullptr){
                head=newNode;
                tail=newNode;
            }else{
                tail->next=newNode;
                tail=newNode;
            }
        }
        return head;
    }
};