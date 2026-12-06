long long countCommas(long long n) {
    if (n < 1000)
        return 0;

    long long ans = 0;
    long long divisor = 1000;

    while (divisor <= n) {
        ans += n - divisor + 1;
        divisor *= 1000;
    }

    return ans;
}