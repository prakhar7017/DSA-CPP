class Solution {
public:
    int findMinElementIndex(vector<int>& nums){
        int n = nums.size();
        int l = 0;
        int r = n-1;
        while(l<r){
            int mid = l + (r-l)/2;
            if(nums[mid]>nums[r]){
                l = mid+1;
            }else{
                r = mid;
            }
        }
        return r;
    }
    int binarySearch(int s,int e,int target,vector<int>& nums){
        while(s<=e){
            int mid = s+(e-s)/2;
            if(nums[mid]<target){
                s = mid+1;
            }else if(nums[mid]>target){
                e = mid-1;
            }else{
                return mid;
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int pivot = findMinElementIndex(nums);
        int left = binarySearch(0,pivot-1,target,nums);
        if(left!=-1) return left;
        int right = binarySearch(pivot,n-1,target,nums);
        if(right!=-1) return right;
        return -1;
    }
};