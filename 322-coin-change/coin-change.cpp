class Solution {
public:
    int solveUsingRec(int i, int amount, vector<int>& coins,
                      vector<vector<int>>& dp) {
        if (amount == 0)
            return 0;
        if (i >= coins.size())
            return INT_MAX;

        if (dp[i][amount] != -1)
            return dp[i][amount];
        int include = INT_MAX;
        if (coins[i] <= amount){
            int result = solveUsingRec(i, amount - coins[i], coins, dp);
            if(result!=INT_MAX) include = 1+result;
        }
        int exclude = solveUsingRec(i + 1, amount, coins, dp);
        return dp[i][amount] = min(include, exclude);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n + 1, vector<int>(amount + 1, -1));
        int ans = solveUsingRec(0, amount, coins, dp);
        return ans == INT_MAX ? -1 : ans;
        // return solveUsingSpace(amount, coins);
    }
};