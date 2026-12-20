class Solution {
public:
    int n;
    int solveUsingRec(int idx,int prev,vector<vector<int>>& pairs,vector<vector<int>>&dp){
        if(idx>=n) return 0;
        //include
        int include =0;
        if(dp[idx][prev+1]!=-1) return dp[idx][prev+1]; 
        if(prev == -1 || pairs[prev][1]<pairs[idx][0]){
            include = 1 + solveUsingRec(idx+1,idx,pairs,dp);
        }
        int exclude  = solveUsingRec(idx+1,prev,pairs,dp);
        return dp[idx][prev+1]=max(include,exclude);
    }
    int solveBottomUp(vector<vector<int>>& pairs){
        vector<int>dp(n,1);
        int maxLis=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                if(pairs[j][1]<pairs[i][0]){
                    dp[i] = max(dp[i],dp[j]+1);
                    maxLis = max(maxLis,dp[i]);
                }
            }
        }
        return maxLis;
    }
    int findLongestChain(vector<vector<int>>& pairs) {
        n = pairs.size();
        sort(begin(pairs),end(pairs));
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        // return solveUsingRec(0,-1,pairs,dp);
        return solveBottomUp(pairs);
    }
};