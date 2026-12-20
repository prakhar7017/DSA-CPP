class Solution {
public:
    vector<vector<int>>directions{{1,0},{0,1}};
    bool isSafe(int i,int j,int r,int c){
        if(i>=0 && i<r && j>=0 && j<c) return true;
        return false;
    }
    int countPath(int i,int j,int r,int c,vector<vector<int>>&dp){
        if(i == r-1 && j ==c-1) return 1;
        if(dp[i][j]!=-1) return dp[i][j];
        int count =0;
        for(vector<int>&dir:directions){
            int new_i = i + dir[0];
            int new_j = j + dir[1];

            if(isSafe(new_i,new_j,r,c)){
                count+=countPath(new_i,new_j,r,c,dp);
            }
        }
        return dp[i][j]=count;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return countPath(0,0,m,n,dp);   
    }
};