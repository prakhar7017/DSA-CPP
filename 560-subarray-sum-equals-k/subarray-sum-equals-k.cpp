class Solution {
public:
    int solveBruteForce(vector<int>& nums, int k){
        int n = nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=i;j<n;j++){
                sum+=nums[j];
                if(sum == k) ans++;
            }
        }
        return ans;
    }
    int solveUsingPrefixSum(vector<int>& nums, int k){
        int n = nums.size();
        int ans=0;
        vector<int>prefix_sum(n,0);
        prefix_sum[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix_sum[i]=prefix_sum[i-1]+nums[i];
        }
        unordered_map<int,int>mp; // {prefix_sum,freq};
        for(int i=0;i<n;i++){
            if(prefix_sum[i]==k) ans++;
            int val = prefix_sum[i]-k;
            if(mp.find(val)!=mp.end()){
                ans+=mp[val];
            }
            mp[prefix_sum[i]]++;
        }
        return ans;
    }
    int subarraySum(vector<int>& nums, int k) {
        return solveUsingPrefixSum(nums,k);
    }
};