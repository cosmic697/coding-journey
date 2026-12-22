
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);

        int zeroCount = 0;
        int zeroIndex = -1;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                zeroCount++;
                zeroIndex = i;
            }
        }

        if (zeroCount > 1) return ans;

        if (zeroCount == 1) {
            int product = 1;

            for (int i = 0; i < n; i++) {
                if (i != zeroIndex) {
                    product *= nums[i];
                }
            }

            ans[zeroIndex] = product;
            return ans;
        }

        ans[0] = 1;

        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * nums[i - 1];
        }

        int suffix = 1;

        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= suffix;
            suffix *= nums[i];
        }

        return ans;
    }
};
