char* smallestGoodBase(char* n) {
    unsigned long long num = strtoull(n, NULL, 10);

    int maxM = log2((double)num);

    for (int m = maxM; m >= 1; m--) {

        unsigned long long k = pow((double)num, 1.0 / m);

        if (k < 2)
            continue;

        unsigned long long sum = 1;
        unsigned long long cur = 1;

        for (int i = 1; i <= m; i++) {
            cur *= k;
            sum += cur;

            if (sum > num)
                break;
        }

        if (sum == num) {
            char *ans = (char *)malloc(32);
            sprintf(ans, "%llu", k);
            return ans;
        }
    }

    char *ans = (char *)malloc(32);
    sprintf(ans, "%llu", num - 1);
    return ans;
}