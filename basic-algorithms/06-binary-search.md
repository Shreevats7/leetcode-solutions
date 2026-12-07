## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
Used iterative binary search with `left` and `right` pointers and `mid = left + (right - left) / 2` to halve the sorted search space each step. Returned the index when found or `-1` if absent.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Computing `mid` as `left + (right - left) / 2` avoids overflow compared to `(left + right) / 2`.