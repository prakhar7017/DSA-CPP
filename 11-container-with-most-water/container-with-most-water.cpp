class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int l =0;
        int r = n-1;
        int maxWater = INT_MIN;
        while(l<r){
            int w = r-l;
            int ht = min(height[l],height[r]);
            int water = w*ht;
            maxWater = max(water,maxWater);
            height[l]<=height[r] ? l++ :r--;
        }
        return maxWater;
    }
};