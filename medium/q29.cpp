//partition list(linked list)
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* before_head = new ListNode(0);
        ListNode* before = before_head;
        ListNode* after_head = new ListNode(0);
        ListNode* after = after_head;//initialize 2 nodes 

        while (head != NULL) {
            if (head->val < x) {
                before->next = head;
                before = before->next;
            } else {
                after->next = head;
                after = after->next;
            }
            head = head->next;
        }

        after->next = NULL;
        before->next = after_head->next;

        ListNode* result = before_head->next;
        delete before_head;
        delete after_head;
        return result;
    }
};
