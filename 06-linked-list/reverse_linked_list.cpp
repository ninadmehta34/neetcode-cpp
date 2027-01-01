// Reverse Linked List, Linked List, Easy
// Pattern: (brute force) copy values to an array, walk the list again and
//   overwrite values from the back. In-place pointer rewiring NOT done yet.
// Time O(n), Space O(n)
// Tripped on: cur is a pointer = a "where am I" marker like index i
//   (cur->val is arr[i], cur = cur->next is i++); cur is nullptr after the
//   loop, so return head; push_back(cur->val), not cur->next.
//   Redo: in-place version (O(1) space).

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
    ListNode* reverseList(ListNode* head) {
        vector<int> new_array;
        //ListNode* m;
        ListNode* cur = head;
        
        while(cur!=nullptr) {
            new_array.push_back(cur->val);
            cur=cur->next;
        }
        int i = new_array.size() - 1;
        cur=head;

        while(cur!=nullptr) {
            cur->val = new_array[i];
            i--;
            cur = cur->next;

        }
        return head;


    }
};