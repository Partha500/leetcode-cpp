class Solution {
public:
    bool isPalindrome(ListNode* head) {
        // Edge case: 0 or 1 node is always a palindrome
        if (!head || !head->next) return true;

        // 1. Find the middle node using slow (1 step) and fast (2 steps)
        // Must use && (not ||) so fast->next->next never dereferences NULL
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        // Even length (1->2->2->1): slow lands on the 2nd '2' (start of second half)
        // Odd length  (1->2->1):    slow lands on '2' (exact middle)

        // 2. Reverse the list starting from slow to the end
        ListNode* prev = NULL;
        ListNode* curr = slow;
        while (curr != NULL) {
            ListNode* after = curr->next;  // save next node before breaking the link
            curr->next = prev;             // flip the arrow backward
            prev = curr;                   // move prev forward
            curr = after;                  // move curr forward
        }
        // When loop ends, curr == NULL and prev is the NEW head of the reversed second half.
        // slow is now the tail of that reversed half (slow->next == NULL), so do NOT start p2 at slow.

        // 3. Compare both halves node by node
        ListNode* p1 = head;
        ListNode* p2 = prev;
        // Always check p2 (not p1): on even lengths (1->2->2->1), p1 is 1->2->2->NULL (3 nodes)
        // while p2 is 1->2->NULL (2 nodes), so p2 hits NULL first.
        while (p2 != NULL) {
            if (p1->val != p2->val) return false;
            p1 = p1->next;
            p2 = p2->next;
        }

        // All mirrored pairs matched
        return true;
    }
};