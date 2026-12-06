class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n == 0) return 1;
        int ans = 10;
        int ways = 9;
        int available = 9;
        for(int i = 2; i <= n && i <= 8; i++) {
            ways *= available;
            ans += ways;
            available--;
        }
        return ans;
    }
};