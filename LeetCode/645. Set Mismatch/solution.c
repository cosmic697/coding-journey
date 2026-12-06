int* findErrorNums(int* nums, int numsSize, int* returnSize) {
    *returnSize = 2;
    int* result = (int*)malloc(2 * sizeof(int));

    int duplicate = -1, missing = -1;

    for (int i = 0; i < numsSize; i++) {
        int idx = abs(nums[i]) - 1;
        if (nums[idx] < 0) {
            duplicate = abs(nums[i]);
        } else {
            nums[idx] = -nums[idx];
        }
    }

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] > 0) {
            missing = i + 1;
            break;
        }
    }

    result[0] = duplicate;
    result[1] = missing;
    return result;
}
