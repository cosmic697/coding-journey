int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize = 2;
    int* ans = (int*)malloc(2 * sizeof(int));

    int start = -1;
    int i;

    for (i = 0; i < numsSize; i++) {
        if (nums[i] == target) {
            start = i;
            break;
        }
    }

    if (start == -1) {
        ans[0] = -1;
        ans[1] = -1;
        return ans;
    }

    while (i < numsSize && nums[i] == target) {
        i++;
    }

    ans[0] = start;
    ans[1] = i - 1;
    return ans;
}
