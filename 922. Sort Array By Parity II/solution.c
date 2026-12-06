/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sortArrayByParityII(int* nums, int numsSize, int* returnSize) {

    int e = 0;
    int o = 1;
    int a = 0;
    int* ans = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    while (a<numsSize) {
        if ((nums[a] % 2) == 0) {
            ans[e] = nums[a];
           
            e += 2;
        } else {
            ans[o] = nums[a];
      
            o += 2;
        }
        a++;
    }
    return ans;
}