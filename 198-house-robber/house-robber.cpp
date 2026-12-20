class Solution {
public:
    int solveUsingRec(vector<int>& nums, int idx, vector<int>& dp) {
        if (idx >= nums.size())
            return 0;
        if (dp[idx] != -1)
            return dp[idx];
        int include = nums[idx] + solveUsingRec(nums, idx + 2, dp);
        int exclude = 0 + solveUsingRec(nums, idx + 1, dp);
        return dp[idx] = max(include, exclude);
    }
    int solveBottomUp(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 2, 0);
        for (int idx = n - 1; idx >= 0; idx--) {
            int include = nums[idx] + dp[idx + 2];
            int exclude = 0 + dp[idx + 1];
            dp[idx] = max(include, exclude);
        }
        return dp[0];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 1, -1);
        // return solveUsingRec(nums, 0, dp);
        return solveBottomUp(nums);
    }
};