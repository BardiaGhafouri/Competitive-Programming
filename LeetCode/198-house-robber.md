### Approach: Dynamic Programming (DP)

We use Dynamic Programming to find the maximum amount of money we can rob without robbing two adjacent houses.

**DP State:**
- `dp[i]` represents the maximum money we can rob from houses `0` to `i`.

**Transition:**

For each house, we have two choices:
1. Skip the current house: `dp[i - 1]`
2. Rob the current house: `dp[i - 2] + nums[i]`

Therefore:

`dp[i] = max(dp[i - 1], dp[i - 2] + nums[i])`

**Base Cases:**
- `dp[0] = nums[0]`
- `dp[1] = max(nums[0], nums[1])`

**Complexity Analysis:**
- Time Complexity: `O(n)`
- Space Complexity: `O(n)`
