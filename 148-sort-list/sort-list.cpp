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
    ListNode* merge(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* temp = &dummy;
        while(list1!=0 && list2!=0){
            if(list1->val <= list2->val){
                temp->next = list1;
                list1 = list1->next;
            }
            else {
                temp->next = list2;
                list2 = list2->next;
            }
            temp = temp->next;
        } 
        temp->next = (list1 ? list1 : list2);
        return dummy.next;
    }
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next)  return head;
        ListNode* slow=head, *fast = head->next;
        while(fast!=0 && fast->next!=0){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* lefthead = head, *righthead = slow->next;
        slow->next = NULL;
        lefthead = sortList(lefthead);
        righthead = sortList(righthead);
        return merge(lefthead, righthead);
    }
};