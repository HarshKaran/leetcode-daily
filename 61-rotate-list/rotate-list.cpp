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
    int getlen(ListNode* head){
        if(head==0) return 0;
        return 1 + getlen(head->next);
    }
    ListNode* rotateRight(ListNode* head, int k) {
        int len = getlen(head);
        if(len>0)   k = k%len;
        if(!head || !head->next || k==0)    return head;

        ListNode* tail = head; // new head of LL 
        for(int t = 0 ; t<len-k-1; t++)
            tail = tail->next;
        
        ListNode* nhead = tail->next;
        ListNode* ntail = nhead;
        while(ntail->next!=0)  
            ntail = ntail->next;

        ntail->next = head;
        tail->next = nullptr;
        return nhead;
    }
};