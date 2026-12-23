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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       ListNode *c1=l1,*c2=l2,*head=new ListNode(0),*curr,*temp;
       int carry=0,a,b,res;
       if(!c1)a=0;else a=c1->val;
        if(!c2)b=0; else b=c2->val;
        res=a+b+carry;
        curr=new ListNode(res%10);
        carry=res/10;
        head=curr;
        c1=c1->next;
        c2=c2->next;
       while(c1 != NULL || c2!=NULL || carry!=0){
        if(!c1)a=0;else a=c1->val;
        if(!c2)b=0; else b=c2->val;
        res=a+b+carry;
        curr->next=new ListNode(res%10);
        carry=res/10;
        curr=curr->next;
        if(c1!=NULL)c1=c1->next;
        if(c2!=NULL)c2=c2->next;
       }
       return head;
    }
};