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
    ListNode* merge2Lists(ListNode *a,ListNode *b){
        ListNode *temp,*head,*curr=new ListNode(0);
        head=curr;
        while(a!=NULL && b!=NULL){
            if(a->val < b->val){
                curr->next=a;
                a=a->next;
            }else{
                curr->next=b;
                b=b->next;
            }
            curr=curr->next;
        }
        if(a!=NULL){
            curr->next=a;
        }
        if(b!=NULL){
            curr->next=b;
        }
        return head->next;
    }
    ListNode* divide(vector<ListNode*>& lists,int low,int high){
        if (low == high) return lists[low];
        int mid = low + (high - low) / 2;
        ListNode* left = divide(lists, low, mid);
        ListNode* right = divide(lists, mid + 1, high);
        return merge2Lists(left, right);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int low=0,high=lists.size()-1;
        if(high<0)return NULL;
        return divide(lists,low,high);
    }
};