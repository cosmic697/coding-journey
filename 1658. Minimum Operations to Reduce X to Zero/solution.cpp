class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int a = 0;
        for(int num : nums)
            a+=num;

        int extra = a-x;
        int r =0;
        int l =0;
        int sum =0;
        int maxlen = -1;

        for(r ;r<nums.size();r++){
            sum+=nums[r];
            while(sum > extra && l<= r){
                sum-=nums[l];
                l++;
            }
            if(sum == extra){
                maxlen = max(maxlen , r-l+1);
            }
        }
        if(maxlen == -1){
            return -1;
        }
        return nums.size()-maxlen;
    }
};