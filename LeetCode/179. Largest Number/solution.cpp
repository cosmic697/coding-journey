class Solution {
public:
    string largestNumber(vector<int>& nums) {
        string ans;

        sort(nums.begin(), nums.end(), [](int a, int b) {
            return to_string(a) + to_string(b) >to_string(b) + to_string(a);
        });

        for(int x : nums) {
            ans += to_string(x);
        }

        if(ans[0] == '0') {
            return "0";
        }

        return ans;
    }
};