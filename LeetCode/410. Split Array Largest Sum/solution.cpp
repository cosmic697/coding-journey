class Solution {
public:
    bool isvalid(vector<int>&nums , int k , long long mid){
        long long sum =0;
        int parts = 1;
        for(int i=0;i<nums.size();i++){
            if(sum+nums[i]<=mid){
                sum+=nums[i];
            }
            else{
                parts++;
                sum = nums[i];
            }
        }
        return parts<=k;
    }
    int splitArray(vector<int>& nums, int k) {
        long long high = 0;
        long long low = 0;
        for(int num:nums){
            low = max(low,(long long)num);
            high += num;
        }

        while(low<=high){
            long long mid = low+(high-low)/2;
            if(isvalid(nums, k ,mid)){
                high = mid -1;
            }
            else{
                low = mid+1;
            }
        }
        return low;
    }
};