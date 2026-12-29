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
 /*
 mark the start of a group-a
 move to the kth node, if it exists, and mark it-b
 reverse nodes from a to b
 */
class Solution {
public:
    void reverse(ListNode *start,ListNode *end,ListNode *dummy){
        ListNode *prev=new ListNode(0),*curr=start,*nextn=end->next;
        vector<ListNode *>stack;
        while(curr!=end){
            stack.push_back(curr);
            curr=curr->next;
        }
        stack.push_back(curr);
        while(!empty(stack)){
            curr=stack.back();
            stack.pop_back();
            prev->next=curr;
            prev=curr;
        }
        curr->next=nextn;
        dummy->next=end;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *temp=head,*end=head,*dummy=new ListNode(0);
        dummy->next=head;
        int i,flag=1;
        while(end !=NULL){
            temp=dummy->next;
            end=temp;
            i=1;
            while(i<k && end!=NULL){
                end=end->next;
                i++;                
            }
            if(end==NULL)break;
            reverse(temp,end,dummy);
            if(flag){
                head=end;
                flag=0;
            }
            dummy=temp;
        }
    return head;
    }
};