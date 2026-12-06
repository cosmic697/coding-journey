int sumOfK(int n, int k) {
    int m = n / k;
    return k * (m * (m + 1)) / 2;
}

int sumOfMultiples(int n) {
    return sumOfK(n, 3) + sumOfK(n, 5) + sumOfK(n, 7) 
         - sumOfK(n, 15) - sumOfK(n, 21) - sumOfK(n, 35) 
         + sumOfK(n, 105);
}