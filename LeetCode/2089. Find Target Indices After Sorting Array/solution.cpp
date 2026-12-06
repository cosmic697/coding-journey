
class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int a = 0;
        int b = 0;
        vector<int> ans;

        for (int x : nums) {
            if (x < target) a++;
            if (x == target) b++;
        }

        int x = 0;
        while (x < b) {
            ans.push_back(a + x++);
        }

        return ans;
    }
};
