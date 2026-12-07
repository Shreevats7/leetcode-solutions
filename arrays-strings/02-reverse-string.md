## Problem: Reverse a String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used two index pointers (`left` and `right`) moving inward to swap characters in place using a temporary `char` variable. Stops as soon as `left >= right`.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Verified single-element arrays do not swap or read out of bounds.