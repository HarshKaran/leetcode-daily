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
        // if(list1==0)    return list2;
        // if(list2==0)    return list1;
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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return 0;
        int n = lists.size();
        while(n>1){
            int k = 0;
            for(int i=0 ; i<n ; i+=2){
                if(i+1<n)
                    lists[k++] = merge(lists[i],lists[i+1]);
                else
                    lists[k++] = lists[i];
            }
            n = k;
        }
        return lists[0];
    }
};