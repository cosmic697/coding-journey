

int countValidSelections(int* nums, int n) {
    int total = 0;

    for (int i = 0; i < n; i++) {
        total += nums[i];
    }

    int leftSum = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (nums[i] == 0) {
            int rightSum = total - leftSum;

            if (leftSum == rightSum) {
                count += 2;   
            }
            else if (abs(leftSum - rightSum) == 1) {
                count += 1;   
            }
        }
        leftSum += nums[i];
    }

    return count;
}