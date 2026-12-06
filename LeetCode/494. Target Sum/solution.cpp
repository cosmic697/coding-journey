class Solution {
public:
    int helper(vector<int>& nums, int target, int i, int sum, int remaining) {
        if (abs(target - sum) > remaining) {
            return 0;
        }
        if (i == nums.size()) {
            return sum == target ? 1 : 0;
        }
        int plus = helper(nums, target, i + 1,sum + nums[i], remaining - nums[i]);
        int minus = helper(nums, target, i + 1,sum - nums[i], remaining - nums[i]);
        return plus + minus;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = 0;
        for (int x : nums) {
            total += x;
        }
        return helper(nums, target, 0, 0, total);
    }
};