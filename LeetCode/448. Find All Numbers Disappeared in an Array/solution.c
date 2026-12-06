

int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    int k = 0;

    for (int i = 0; i < numsSize; i++) {
        int a = abs(nums[i]) - 1;
        if (nums[a] > 0)
            nums[a] = -nums[a];
    }

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > 0) {
            ans[k] = i + 1;
            k++;
        }
    }

    *returnSize = k;
    return ans;
}
