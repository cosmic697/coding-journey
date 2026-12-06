class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i<n;i++){
            if(nums[i]<10&& nums[i] == i){
                return i;
            }
            int digit = 0;
            int p = nums[i];
            while(p>0){
                int temp = p % 10;
                digit+= temp;
                p /= 10;
            }
            if(digit == i){
                return i;
            }
        }
        return -1;
    }
};