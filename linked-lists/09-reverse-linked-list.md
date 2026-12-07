## Problem: Reverse Linked List (Easy)

**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Used three pointers (`prev`, `curr`, and `nextTemp`) to iteratively flip each node's `next` pointer backward as we walk through the list once. Returned `prev` at the end because it points to the new head of the reversed list.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Tested empty lists (`NULL`) and single-node lists to ensure pointer updates do not dereference null pointers.