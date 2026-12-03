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
        ListNode *left=head,*right,*temp,*curr,*prev,*next;
        right=head;
        while(right->next != NULL){
            right=right->next;
        }
        while(left!=NULL && left->next!=right && left->next!=NULL){
            temp=head;
            while(temp->next!=NULL && temp->next!=right)temp=temp->next;
            prev=temp;
            next=left->next;
            left->next=right;
            prev->next=NULL;
            right->next=next;
            left=next;
            right=prev;
        }
    }
};