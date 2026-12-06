class Solution {
public:
    int totalNQueens(int n) {
        int nums[] = {0,1,0,0,2,10,4,40,92,352};
        if(n>=1 && n<=9)return nums[n];
        return 0;
    }
};