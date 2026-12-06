int* numOfBurgers(int tomatoSlices, int cheeseSlices, int* returnSize) {

    *returnSize = 0;
    int x = tomatoSlices - 2 * cheeseSlices;
    if (x < 0 || x % 2 != 0) {
        return NULL;
    }
    int big = x / 2;
    int small = cheeseSlices - big;
    if (small < 0) {
        return NULL;
    }
    int* ans = malloc(2 * sizeof(int));
    ans[0] = big;
    ans[1] = small;
    *returnSize = 2;
    return ans;
}