long long countCommas(int n) {
    if (n < 1000)
        return 0;

    int x = n / 1000;
    int y = n % 1000;

    return (x - 1) * 1000 + (y + 1);
}