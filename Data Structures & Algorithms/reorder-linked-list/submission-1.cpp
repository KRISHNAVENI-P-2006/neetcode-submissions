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
        ListNode *left=head,*right,*prev,*next;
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
    }
};