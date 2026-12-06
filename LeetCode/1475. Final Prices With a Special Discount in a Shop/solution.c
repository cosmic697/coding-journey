/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* finalPrices(int* prices, int pricesSize, int* returnSize) {
    int* ans = (int*)malloc(pricesSize * sizeof(int));
    int a = 0;

    *returnSize = pricesSize;

    for (int i = 0; i < pricesSize; i++) {
        int j = i + 1;

        
        while (j < pricesSize && prices[j] > prices[i]) {
            j++;
        }

        if (j < pricesSize) {
            ans[a] = prices[i] - prices[j];
        } else {
            ans[a] = prices[i];
        }
        a++;
    }

    return ans;
}
