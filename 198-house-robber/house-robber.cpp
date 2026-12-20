class Solution {
public:
    int solveUsingRec(vector<int>& nums,int idx,vector<int>&dp){
        if(idx>=nums.size()) return 0;
        if(dp[idx]!=-1) return dp[idx];
        int include = nums[idx] + solveUsingRec(nums,idx+2,dp);
        int exclude = 0 + solveUsingRec(nums,idx+1,dp);
        return dp[idx]=max(include,exclude);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+1,-1);
        return solveUsingRec(nums,0,dp);
    }
};