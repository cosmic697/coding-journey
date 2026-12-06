int findMaxConsecutiveOnes(int* nums, int numsSize) {

    int n = 0;
    int max = 0;
    int i = 0;
    while (i < numsSize) {
        switch (nums[i]) {
        case 1:
            n++;
            break;

        case 0:
            if (n > max) {
                max = n;
            }
            n = 0;
            break;
        }
        i++;
    }

    if (n > max) {
        max = n;
    }

    return max;
}