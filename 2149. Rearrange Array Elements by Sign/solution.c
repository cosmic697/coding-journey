/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* rearrangeArray(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;

    int* ret = (int*)malloc(numsSize * sizeof(int));

    int posIdx = 0; 
    int negIdx = 1; 

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] >= 0) {
            ret[posIdx] = nums[i];
            posIdx += 2;
        } else {
            ret[negIdx] = nums[i];
            negIdx += 2;
        }
    }

    return ret;
}
