int maxProfit(int* prices, int pricesSize) {

    if (pricesSize == 0)
        return 0;

    int left[pricesSize];
    int right[pricesSize];

    int minPrice = prices[0];
    left[0] = 0;

    for (int i = 1; i < pricesSize; i++) {

        if (prices[i] < minPrice)
            minPrice = prices[i];

        int p = prices[i] - minPrice;

        left[i] = left[i - 1];

        if (p > left[i])
            left[i] = p;
    }
    int maxPrice = prices[pricesSize - 1];
    right[pricesSize - 1] = 0;

    for (int i = pricesSize - 2; i >= 0; i--) {

        if (prices[i] > maxPrice)
            maxPrice = prices[i];

        int p = maxPrice - prices[i];

        right[i] = right[i + 1];

        if (p > right[i])
            right[i] = p;
    }
    int answer = 0;

    for (int i = 0; i < pricesSize - 1; i++) {

        int total = left[i] + right[i + 1];

        if (total > answer)
            answer = total;
    }

    if (left[pricesSize - 1] > answer)
        answer = left[pricesSize - 1];

    return answer;
}