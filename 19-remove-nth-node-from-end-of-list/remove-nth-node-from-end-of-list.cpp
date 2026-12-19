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
        if(head==NULL) return head;
        int len=0;
        ListNode* node=head;
        while(node){
            len++;
            node=node->next;
        }
        len=len-n;
        if(len==0){
            return head->next;
        }
        ListNode* curr=head;
        while(--len){
            curr=curr->next;
        }
        curr->next=curr->next->next;
        return head;
    }
};