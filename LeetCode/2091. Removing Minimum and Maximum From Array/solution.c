int minimumDeletions(int* nums, int numsSize) {

    int max = 0;
    int min = 0;

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] > nums[max]) {
            max = i;
        }

        if (nums[i] < nums[min]) {
            min = i;
        }
    }

    int left = min < max ? min : max;
    int right = min > max ? min : max;

    int option1 = right + 1;

    int option2 = numsSize - left;

    int option3 = left + 1 + numsSize - right;

    int option4 = right + 1 + numsSize - right;

    option4 = left + 1 + numsSize - right;

    int mixed = left + 1 + numsSize - right;

    int ans = option1;

    if (option2 < ans)
        ans = option2;

    if (mixed < ans)
        ans = mixed;

    return ans;
}
