class Solution {
public:
    int pivotInteger(int n) {
        int t = n * (n + 1) / 2;
        int l = 0;

        for (int i = 1; i <= n; i++) {
            l += i;

            if (l == t - l + i) {
                return i;
            }
        }

        return -1;
    }
};