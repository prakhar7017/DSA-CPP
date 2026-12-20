class Solution {
public:
    int solveUsingRec(int i,int amount,vector<int>& coins,vector<vector<int>>&dp){
        if(i>=coins.size()) return 0;
        if(amount ==0) return 1;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int include =0;
        if(coins[i]<=amount) include = solveUsingRec(i,amount-coins[i],coins,dp);
        int exclude = solveUsingRec(i+1,amount,coins,dp);
        return dp[i][amount]=include+exclude;
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
        return solveUsingRec(0,amount,coins,dp);
    }
};