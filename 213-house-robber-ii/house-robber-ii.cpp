class Solution {
public:
    int solveUsingDp(vector<int>& nums, int start, int end, vector<int>& dp) {
        if (start > end)
            return 0;
        if (dp[start] != -1)
            return dp[start];
        int include = nums[start] + solveUsingDp(nums, start + 2, end, dp);
        int exclude = 0 + solveUsingDp(nums, start + 1, end, dp);
        return dp[start] = max(include, exclude);
    }
    int solveUsingBottomUP(vector<int>& nums, int start, int end) {
        int n = nums.size();
        vector<int> dp(n + 2, 0);
        for (int idx = end; idx >= start; idx--) {
            int include = nums[idx] + dp[idx + 2];
            int exclude = dp[idx+ 1];
            dp[idx] = max(include, exclude);
        }
        return dp[start];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1)
            return nums[0];
        if (n == 2)
            return max(nums[0], nums[1]);
        vector<int> dp1(n + 1, -1);
        vector<int> dp2(n + 1, -1);
        return max(solveUsingBottomUP(nums, 0, n - 2),
                   solveUsingBottomUP(nums, 1, n - 1));
    }
};