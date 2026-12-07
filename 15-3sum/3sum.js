/**
 * @param {number[]} nums
 * @return {number[][]}
 */


function twosum(target, i, j, nums, result) {
    while (i < j) {
        const sum = nums[i] + nums[j];
        if (sum > target) {
            j--;
        } else if (sum < target) {
            i++;
        } else {
            while (i < j && nums[i] == nums[i + 1]) i++;
            while (i < j && nums[j] == nums[j - 1]) j--;
            result.push([-target, nums[i], nums[j]]);
            i++;
            j--;
        }
    }

}
var threeSum = function (nums) {
    let n = nums.length;
    nums.sort((a, b) => a - b);
    const result = [];
    for (let i = 0; i < n - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        const n1 = nums[i];
        const target = -n1;
        twosum(target, i + 1, n - 1, nums, result);
    }
    return result;
};