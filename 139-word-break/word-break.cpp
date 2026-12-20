class Solution {
public:
    int n;
    bool solveUsingRec(int idx, string s, unordered_set<string>& st,
                       vector<int>& dp) {
        if (idx >= n)
            return true;
        if (st.count(s))
            return true;
        if (dp[idx] != -1)
            return dp[idx];

        for (int len = 1; len <= n - idx; len++) {
            string temp = s.substr(idx, len);
            if (st.count(temp) && solveUsingRec(idx + len, s, st, dp))
                return dp[idx] = true;
        }
        return dp[idx] = false;
    }
    bool solveUsingTab(string s, unordered_set<string>& st) {
        vector<int> dp(n + 1, false);
        dp[n] = true;
        for (int idx = n - 1; idx >= 0; idx--) {
            for (int len = 1; len <= n - idx; len++) {
                string temp = s.substr(idx, len);
                if (st.count(temp) && dp[idx + len])
                    dp[idx] = true;
            }
        }
        return dp[0];
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> st(begin(wordDict), end(wordDict));
        n = s.length();
        vector<int> dp(n + 1, -1);
        // return solveUsingRec(0, s, st, dp);
        return solveUsingTab(s,st);
    }
};