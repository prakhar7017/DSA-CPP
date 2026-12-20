class Solution {
public:
    int n;
    int solveUsingRec(int idx,int prev,vector<int>& nums, vector<vector<int>>&dp){
        if(idx>=n) return 0;
        if(dp[idx][prev+1]!=-1) return dp[idx][prev+1];
        //include
        int include =0;
        if(prev==-1 || nums[prev]<nums[idx]) include = 1 + solveUsingRec(idx+1,idx,nums,dp);
        int exclude  = solveUsingRec(idx+1,prev,nums,dp);
        return dp[idx][prev+1]=max(include,exclude);
    }
    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solveUsingRec(0,-1,nums,dp);
    }
};