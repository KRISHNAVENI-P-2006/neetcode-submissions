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
       /* ListNode *left=head,*right,*prev,*next;
        right=head;
        while(right->next != NULL){
            right=right->next;
        }
        while(left!=NULL && left->next!=right && left->next!=NULL){
            prev=head;
            while(prev->next!=NULL && prev->next!=right)prev=prev->next;
            next=left->next;
            left->next=right;
            prev->next=NULL;
            right->next=next;
            left=next;
            right=prev;
        }
        */
        vector<ListNode *>stack;
        ListNode *front,*back;
        front=head;
        while(front !=NULL){
            stack.push_back(front);
            front=front->next;
        }
        while(!stack.empty() && stack.size()!=1){
        front=stack.front();
        stack.erase(stack.begin());
        back=stack.back();
        front->next=back;
        stack.pop_back();
        if(!stack.empty()){
        back->next=stack.front();
        stack.back()->next=NULL;
        }
        }
    }
};