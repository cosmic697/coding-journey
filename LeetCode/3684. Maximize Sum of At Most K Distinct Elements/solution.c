/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
} 
int* maxKDistinct(int* nums, int numsSize, int k, int* returnSize) {
    
   
    qsort(nums, numsSize, sizeof(int), compare);
    
    int* result = (int*)malloc(sizeof(int) * k);
    int count = 0;

    for (int i = numsSize - 1; i >= 0 && count < k; i--) {
        
      
        if (i == numsSize - 1 || nums[i] != nums[i + 1]) {
            result[count++] = nums[i];
        }
    }
    
    *returnSize = count;
    return result;
}