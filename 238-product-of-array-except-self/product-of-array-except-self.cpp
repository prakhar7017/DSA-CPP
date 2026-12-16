class Solution {
public:
    vector<int> bruteForce(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);
        for (int i = 0; i < n; i++) {
            int prd = 1;
            for (int j = 0; j < n; j++) {
                if (j != i)
                    prd *= nums[j];
            }
            ans[i] = prd;
        }
        return ans;
    }
    vector<int> solveBetter(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n, 1);
        int count_zero = 0;
        long long product_without_zero = 1;
        for (int num : nums) {
            if (num == 0)
                count_zero++;
            else
                product_without_zero *= num;
        }
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                if (count_zero > 0) {
                    result[i] = 0;
                } else {
                    result[i] = product_without_zero / nums[i];
                }
            } else {
                if (count_zero > 1) {
                    result[i] = 0;
                } else {
                    result[i] = product_without_zero;
                }
            }
        }
        return result;
    }
    vector<int> solveOptimised(vector<int>& nums) {
        int n = nums.size();
        // vector<int> ans(n, 1);
        vector<int>left_product(n,1);
        for (int i = 1; i < n; i++) {
            left_product[i] = left_product[i-1]*nums[i-1];
        }
        int right_product = 1;
        for (int i = n-1; i>=0; i--) {
            left_product[i] = left_product[i] * right_product;
            right_product*=nums[i];
        }
        return left_product;
    }
    vector<int> productExceptSelf(vector<int>& nums) {
        return solveOptimised(nums);
    }
};