class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            if(mp.find(nums[i])!=mp.end()){
                ans++;
            }
            mp[nums[i]]=i;
        }  
        return ans;
    }
};