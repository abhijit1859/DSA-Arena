/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    unordered_map<Node*,Node*> mp;
    Node* getCopy(Node* node){
        if(node==NULL) return NULL;
        if(mp.find(node)==mp.end()){
            mp[node]=new Node(node->val);
        }
        return mp[node];
    }
    Node* copyRandomList(Node* head) {
        Node* curr=head;
        while(curr!=NULL){
            Node* copy=getCopy(curr);
            copy->next=getCopy(curr->next);
            copy->random=getCopy(curr->random);
            curr=curr->next;
        }

        return getCopy(head);
    }
};