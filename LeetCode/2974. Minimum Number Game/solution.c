int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int* numberGame(int* nums, int numsSize, int* returnSize) {

    *returnSize=numsSize;
    qsort(nums, numsSize, sizeof(int), compare);

    int *arr = (int*)malloc(numsSize * sizeof(int));

    int j = 0;

    for (int i = 0; i < numsSize; i += 2) {

        arr[j++] = nums[i + 1];
        arr[j++] = nums[i];
    }

    return arr;
}