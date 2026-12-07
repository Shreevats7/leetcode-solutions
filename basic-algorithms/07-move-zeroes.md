## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Wrote all non-zero elements sequentially using `insertPos`, then filled the remaining elements from `insertPos` to `numsSize - 1` with `0`. Keeps non-zero order intact in place.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Tested all-zero arrays to verify zero-filling works cleanly when no non-zero elements exist.