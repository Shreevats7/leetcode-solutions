## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Used an array-backed stack (`top` index) to push opening brackets and pop/verify matching pairs when encountering closing brackets. Returned `true` only if all pairs matched and the stack was empty at the end.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checking `top < 0` before popping prevents out-of-bounds reads on leading closing brackets.