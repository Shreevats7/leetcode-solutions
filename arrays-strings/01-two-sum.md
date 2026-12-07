## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach
Checked pairs `(i, j)` with `j > i` in C and returned dynamically allocated indices when `nums[i] + nums[j] == target`. This avoids hash-table boilerplate while keeping memory management clear.

### Complexity
- Time: O(n^2)
- Space: O(1) auxiliary (O(2) returned output)

### Notes
Freed allocated result memory in `main()` after testing negative and duplicate values.