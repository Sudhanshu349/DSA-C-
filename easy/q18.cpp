/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *l1, ListNode *l2) {
        if(l1==NULL && l2==NULL){
            return NULL;
        }
        ListNode *p1=l1,*p2=l2;

        while(p1!=p2){
            p1=p1==NULL ? l2:p1->next;
            p2=p2==NULL ? l1:p2->next;
        }
        return p1;
    }
};