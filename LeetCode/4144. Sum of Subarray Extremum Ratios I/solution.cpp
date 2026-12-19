class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double ans = 0.0;
        for(int i=0;i<n;i++){
            int max_el = nums[i];
            int min_el = nums[i];
            for(int j=i;j<n;j++){
                max_el = max(max_el , nums[j]);
                min_el = min(min_el , nums[j]);
                ans += (double)max_el/min_el;
            }
        }
        return ans;
    }
};