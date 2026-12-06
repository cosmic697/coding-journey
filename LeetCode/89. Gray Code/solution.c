/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* grayCode(int n, int* returnSize) {
    int total = 1 << n;   
    
    int* ans = (int*)malloc(total * sizeof(int));
    *returnSize = total;

    for (int i = 0; i < total; i++) {
        ans[i] = i ^ (i >> 1);
    }

    return ans;
}