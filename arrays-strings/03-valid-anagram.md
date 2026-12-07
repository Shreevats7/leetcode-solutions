## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Used a fixed-size frequency array of size 26 for lowercase letters, incrementing for `s` and decrementing for `t` in one pass. Checked that all 26 counts end at zero.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Checked mismatched string lengths upfront so unequal strings return `false` immediately.