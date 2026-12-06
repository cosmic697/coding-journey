class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n =  nums.size();
        int sum =0;

        for(int i =1;i*i<=n;i++){
            if(n%i==0){
                int a = n/i;
                if(a==i){
                    sum +=(nums[i-1]*nums[i-1]);
                    continue;
                }
                sum += ((nums[i-1]*nums[i-1])+(nums[a-1]*nums[a-1]));
            }
        }
        return sum;

    }
};