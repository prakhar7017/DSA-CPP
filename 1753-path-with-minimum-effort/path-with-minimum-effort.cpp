class Solution {
public:
    typedef pair<int, pair<int, int>> P; //{diff,{x,y}}
    vector<vector<int>> directions={{-1, 0}, {0, 1}, {1, 0}, {0, -1}};
    int rows;
    int cols;
    bool isSafe(int x, int y) {
        if (x >= 0 && x < rows && y >= 0 && y < cols)
            return true;
        return false;
    }
    int minimumEffortPath(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();
        vector<vector<int>> result(rows, vector<int>(cols, INT_MAX));
        priority_queue<P, vector<P>, greater<P>> pq;

        pq.push({0, {0, 0}});
        result[0][0] = 0;
        while (!pq.empty()) {
            int diff = pq.top().first;
            int x = pq.top().second.first;
            int y = pq.top().second.second;
            pq.pop();

            for (vector<int>& dir : directions) {
                int newX = x + dir[0];
                int newY = y + dir[1];

                if (isSafe(newX, newY)) {
                    int absdiff = abs(heights[newX][newY] - heights[x][y]);
                    int maxdiff = max(diff, absdiff);
                    if (maxdiff < result[newX][newY]) {
                        result[newX][newY] = maxdiff;
                        pq.push({maxdiff, {newX, newY}});
                    }
                }
            }
        }
        return result[rows - 1][cols - 1];
    }
};