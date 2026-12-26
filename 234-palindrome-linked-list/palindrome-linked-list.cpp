class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        return prev;
    }

    bool isPalindrome(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return true;
        }

        // 1. Find middle
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // 2. Reverse second half
        ListNode* secondHalf = reverseList(slow);
        ListNode* copySecond = secondHalf;

        // 3. Compare halves
        ListNode* firstHalf = head;
        bool isPal = true;
        while (secondHalf != nullptr) {
            if (firstHalf->val != secondHalf->val) {
                isPal = false;
                break;
            }
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }

        // 4. Restore list
        reverseList(copySecond);
        return isPal;
    }
};