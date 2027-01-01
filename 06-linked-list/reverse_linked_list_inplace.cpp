// Reverse Linked List (in-place), Linked List, Easy
// Pattern: walk once with three markers (prev, cur, nxt). At each node:
//   save nxt = cur->next, flip the arrow cur->next = prev, slide prev and cur forward.
// Time O(n), Space O(1)
// Tripped on: a pointer is a "where am I" marker (like index i); the arrow is the
//   next slot inside a node, and markers live outside the list. Save nxt BEFORE
//   flipping, or the rest of the list is lost. cur is null after the loop, so
//   return prev.
//   Earlier attempt: reverse_linked_list.cpp (array copy, O(n) space).
//   Redo from blank.

class Solution {
public:
    ListNode* reverseList(ListNode* head) {

        ListNode* cur = head;
        ListNode* prev = nullptr;

        while (cur!=nullptr) {
          ListNode* nxt = cur->next;
          cur->next = prev;
          prev = cur;
          cur = nxt;
          
        }
        return prev;


    }
};