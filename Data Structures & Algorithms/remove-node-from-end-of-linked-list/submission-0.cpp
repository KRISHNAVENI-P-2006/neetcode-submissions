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
        ListNode *temp=head;
        vector<ListNode *> stack;
        int s=-1,i;
        while(temp->next!=NULL){
            stack.push_back(temp);
            s++;
            temp=temp->next;
        }
        stack.push_back(temp);
        s++;
        for(i=1;i<n;i++){
            s--;
        }
        if(s==0)return stack[s]->next;//or head->next
        stack[s-1]->next=stack[s]->next;

        return head;
    }
};