int compare_integers(const void *a, const void *b) {
    int val_a = *(const int *)a;
    int val_b = *(const int *)b;
    return (val_a > val_b) - (val_a < val_b);
}

int missingMultiple(int* nums, int numsSize, int k) {
    
    qsort(nums, numsSize, sizeof(int), compare_integers);

    int mul = k;
    int i = 0;

    while (i < numsSize) {

        if (nums[i] == mul) {
            mul += k;
            i++;
        }
        else if (nums[i] < mul) {
            i++;
        }
        else {
            return mul;
        }
    }

    return mul;
}