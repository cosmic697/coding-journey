class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        if (num*9 < sum)
            return "";
        string ans(num,'0');
        int a = sum/9;
        int b = sum%9;

        fill_n(ans.begin(),a,'9');
        if(b>0){
            ans[a]+=b;
        }
        return ans;
    }
};