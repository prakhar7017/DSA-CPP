class Solution {
public:
    int solveUsingDp(vector<int>& nums,int start,int end,vector<int>&dp){
        if(start>end) return 0;
        if(dp[start]!=-1) return dp[start];
        int include = nums[start] + solveUsingDp(nums,start+2,end,dp);
        int exclude = 0 + solveUsingDp(nums,start+1,end,dp);
        return dp[start]=max(include,exclude);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        vector<int>dp1(n+1,-1);
        vector<int>dp2(n+1,-1);
        return max(solveUsingDp(nums,0,n-2,dp1),solveUsingDp(nums,1,n-1,dp2));
    }
};