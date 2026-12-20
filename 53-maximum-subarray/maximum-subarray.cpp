class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSubArraySum = nums[0];
        int currSubArraySum = nums[0];

        for(int i=1;i<nums.size();i++){
            currSubArraySum = max(nums[i],currSubArraySum+nums[i]);
            maxSubArraySum  = max(maxSubArraySum,currSubArraySum);
        }
        return maxSubArraySum;
    }
};