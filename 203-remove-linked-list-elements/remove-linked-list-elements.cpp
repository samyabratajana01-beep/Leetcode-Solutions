class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        ListNode dummy(0, head);
        ListNode* ptr = &dummy;

        while (ptr->next != nullptr) {
            if (ptr->next->val == val) {
                ListNode* cur = ptr->next;
                ptr->next = cur->next;
                delete cur;
            } else {
                ptr = ptr->next;
            }
        }

        return dummy.next;
    }
};