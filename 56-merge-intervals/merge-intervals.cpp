class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<int> vis(n, false);
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            if (vis[i])
                continue;

            int currStart = intervals[i][0];
            int currEnd = intervals[i][1];

            vis[i] = true;
            bool merged = true;
            while (merged) {
                merged = false;
                for (int j = i + 1; j < n; j++) {
                    if (vis[j])
                        continue;

                    int nextStart = intervals[j][0];
                    int nextEnd   = intervals[j][1];

                    if(nextStart<=currEnd && nextEnd>=currStart){
                        currStart = min(currStart,nextStart);
                        currEnd   = max(currEnd,nextEnd);

                        vis[j]=true;
                        merged=true;
                    }
                }
            }
            ans.push_back({currStart,currEnd});
        }
        return ans;
    }
};