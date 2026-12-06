double myPow(double x, int n) {

    if (n == 0) return 1.0;

    long long m = n;   
    if (m < 0) m = -m;

    double ans = 1.0;

    while (m > 0) {
        if (m % 2 == 1)
            ans *= x;
        x *= x;
        m /= 2;
    }

    if (n < 0)
        return 1.0 / ans;

    return ans;
}
