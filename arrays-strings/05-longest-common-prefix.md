## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Started with the first string as the prefix candidate and shortened the matched length using `strncmp` until each remaining string shared that prefix. Returned `""` early if the prefix shrank to length `0`.

### Complexity
- Time: O(S) where S is total characters compared
- Space: O(1)

### Notes
Used mutable local buffers in `main()` for testing so terminating with `'\0'` is safe locally.