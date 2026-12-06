/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* sortArrayByParity(int* nums, int numsSize, int* returnSize) {

    int r = numsSize - 1;
    int l = 0;
    int a = 0;
    int* ans = (int*)malloc(numsSize *sizeof(int));
    *returnSize = numsSize;

    while (l <= r) {

        if (nums[a] % 2 == 0) {
            ans[l] = nums[a];
            l++;
            a++;

        } else {
            ans[r] = nums[a];
            r--;
            a++;
        }
    }

    return ans;
}