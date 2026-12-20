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
    int solveUsingTab(int amt, vector<int>& coins){
        int n = coins.size();
        vector<vector<int>>dp(n+1,vector<int>(amt+1,0));
        for(int i=0;i<=n;i++){
            dp[i][0]=1;
        }
        for(int i = n-1;i>=0;i--){
            for(int amount = 0;amount<=amt;amount++){
                long long include = 0;
                if(coins[i]<=amount) include = dp[i][amount-coins[i]];
                long long exclude = dp[i+1][amount];
                dp[i][amount] = include+exclude;
            }
        }
        return dp[0][amt];
    }
    int solveUsingSpace(int amt, vector<int>& coins){
        int n = coins.size();
        // vector<vector<int>>dp(n+1,vector<int>(amt+1,0));
        vector<int>curr(amt+1,0);
        vector<int>next(amt+1,0);
        curr[0]=1;
        next[0]=1;
        for(int i = n-1;i>=0;i--){
            for(int amount = 0;amount<=amt;amount++){
                long long include = 0;
                if(coins[i]<=amount) include = curr[amount-coins[i]];
                long long exclude = next[amount];
                curr[amount] = include+exclude;
            }
            next = curr;
        }
        return next[amt];
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
        // return solveUsingRec(0,amount,coins,dp);
        return solveUsingSpace(amount,coins);
    }
};