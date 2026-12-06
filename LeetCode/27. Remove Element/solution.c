int removeElement(int* nums, int numsSize, int val) {

    int k = 0;

    for (int i = 0; i < numsSize; i++) {

        if (nums[i] == val) {
            while (i < numsSize && nums[i] == val) {
                i++;
            }
            if (i == numsSize) break;   
        }

        nums[k++] = nums[i];
    }

    return k;
}
