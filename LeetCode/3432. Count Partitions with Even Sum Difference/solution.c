int countPartitions(int* nums, int numsSize) {
    long long total = 0;
    for (int i = 0; i < numsSize; ++i)
        total += nums[i];

    if (total % 2 != 0)
        return 0;
    return numsSize - 1;
}