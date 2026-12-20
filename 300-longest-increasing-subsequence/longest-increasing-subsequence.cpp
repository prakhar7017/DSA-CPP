class Solution {
public:
    int n;
    int solveUsingRec(int idx, int prev, vector<int>& nums,
                      vector<vector<int>>& dp) {
        if (idx >= n)
            return 0;
        if (dp[idx][prev + 1] != -1)
            return dp[idx][prev + 1];
        // include
        int include = 0;
        if (prev == -1 || nums[prev] < nums[idx])
            include = 1 + solveUsingRec(idx + 1, idx, nums, dp);
        int exclude = solveUsingRec(idx + 1, prev, nums, dp);
        return dp[idx][prev + 1] = max(include, exclude);
    }
    int solveUsingBottomUp(vector<int>& nums) {
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int idx = n - 1; idx >= 0; idx--) {
            for (int prev = n - 1; prev >= -1; prev--) {
                int include = 0;
                if (prev == -1 || nums[prev] < nums[idx])
                    include = 1 + dp[idx + 1][idx + 1];
                int exclude = dp[idx + 1][prev + 1];
                dp[idx][prev + 1] = max(include, exclude);
            }
        }
        return dp[0][0];
    }
    int solveUsingSpaceOptmised(vector<int>& nums) {
        vector<int>curr(n + 1, 0);
        vector<int>next(n + 1, 0);
        for (int idx = n - 1; idx >= 0; idx--) {
            for (int prev = n - 1; prev >= -1; prev--) {
                int include = 0;
                if (prev == -1 || nums[prev] < nums[idx])
                    include = 1 + next[idx + 1];
                int exclude = next[prev + 1];
                curr[prev + 1] = max(include, exclude);
            }
            next = curr;
        }
        return next[0];
    }
    int solveBottomUp1(vector<int>& nums){
        vector<int>dp(n,1); // lis ending at index i. each element has len 1;
        int maxLis = 1;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[j]<nums[i]){
                    dp[i] = max(dp[i],dp[j]+1);
                    maxLis = max(maxLis,dp[i]);
                }
            }
        }
        return maxLis;
    }
    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        return solveBottomUp1(nums);
        // return solveUsingRec(0, -1, nums, dp);
    }
};