## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Tracked the minimum price seen so far while scanning prices left to right and updated `bestProfit` whenever selling on the current day gave a larger gain. This guarantees buying before selling.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Handled strictly falling price arrays by keeping `bestProfit` initialized to `0`.