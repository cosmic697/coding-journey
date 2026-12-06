class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int prefix = 0;
        int mini = 0;
        int ans = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {
            prefix += nums[i];
            ans = max(ans, prefix - mini);
            mini = min(mini, prefix);
        }

        return ans;
    }
};