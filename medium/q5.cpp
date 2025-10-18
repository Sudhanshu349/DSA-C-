//sort a list(linked list)
class Solution
{
public:
    ListNode *sortList(ListNode *head)
    {
        if (head == NULL || head->next == NULL)
            return head;
        ListNode *mid = middleNode(head);
        ListNode *left = sortList(head);
        ListNode *right = sortList(mid);
        return mergeTwoLists(left, right);
    }

    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {
        ListNode *dummy = new ListNode(-1);
        ListNode *head = dummy;
        while (list1 != NULL && list2 != NULL)
        {
            if (list1->val < list2->val)
            {
                head->next = list1;
                list1 = list1->next;
            }
            else
            {
                head->next = list2;
                list2 = list2->next;
            }
            head = head->next;
        }

        if (list1 != NULL)
            head->next = list1;
        else
            head->next = list2;

        return dummy->next;
    }

    ListNode* middleNode(ListNode* head){
        ListNode* midPrev = NULL;
        while (head != NULL && head->next != NULL)
        {
            midPrev = (midPrev == NULL) ? head : midPrev->next;
            head = head->next->next;
        }

        if (midPrev == NULL) return head;  // Edge case: only one node
        
        ListNode* mid = midPrev->next;
        midPrev->next = NULL;
        return mid;
    }
};
