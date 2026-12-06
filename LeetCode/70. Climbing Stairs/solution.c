long long nCr(int n, int r) {
    if (r > n - r) r = n - r; 
    long long res = 1;
    for (int i = 0; i < r; i++) {
        res *= (n - i);
        res /= (i + 1);
    }
    return res;
}
int climbStairs(int n) {
    long long totalWays = 0;
    for (int k = 0; k <= n / 2; k++) {
        totalWays += nCr(n - k, k);
    }
    return totalWays;
}


