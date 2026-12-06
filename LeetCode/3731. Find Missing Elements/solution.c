/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findMissingElements(int* nums, int numsSize, int* returnSize) {
    int min = nums[0];
    int max = nums[0];

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] < min)
            min = nums[i];

        if (nums[i] > max)
            max = nums[i];
    }

    int capacity = max - min + 1;
    int* result = malloc(capacity * sizeof(int));

    *returnSize = 0;

    for (int x = min; x <= max; x++) {
        int found = 0;

        for (int i = 0; i < numsSize; i++) {
            if (nums[i] == x) {
                found = 1;
                break;
            }
        }

        if (!found) {
            result[*returnSize] = x;
            (*returnSize)++;
        }
    }

    return result;
}