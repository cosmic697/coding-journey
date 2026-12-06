int subtractProductAndSum(int n) {
    
    long long p = 1;
    long long s = 0;

    while(n != 0) {
        int digit = n % 10;

        p *= digit;
        s += digit;

        n = n / 10;
    }

    return p - s;
}