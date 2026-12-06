int removeDuplicates(int* nums, int numsSize) {

    if (numsSize == 0) return 0;

    int k = 0;

    for (int i = 0; i < numsSize; i++) {
        nums[k++]=nums[i];
        while (i + 1 < numsSize && nums[i] == nums[i + 1]) {
            i++;
        }
    }

    return k;
}
