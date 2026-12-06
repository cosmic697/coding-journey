int smallestNumber(int n, int t) {
    while (1) {
        int x = n;
        int product = 1;

        while (x > 0) {
            int digit = x % 10;
            product *= digit;
            
            if (product == 0)
                break;

            x /= 10;
        }

        if (product % t == 0)
            return n;

        n++;
    }
}