int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int left = 0;
    int right = numbersSize - 1;

    while (left < right) {
        int sum = numbers[left] + numbers[right];

        if (sum == target) {
            int *ans = (int *)malloc(2 * sizeof(int));
            ans[0] = left + 1;
            ans[1] = right + 1;
            *returnSize = 2;
            return ans;
        }

        if (sum < target)
            left++;
        else
            right--;
    }

    *returnSize = 0;
    return NULL;
}