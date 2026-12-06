int searchInsert(int* nums, int numsSize, int target) {

    int left = 0;
    int right = numsSize - 1;

    if (target == nums[left]) {
        return 0;
    } else if (target == nums[right]) {
        return right;
    }

    int mid = 0;

    while (left <= right) {
        mid = left + ((right-left) / 2);

        if (nums[mid] == target) {
            
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else if (nums[mid] > target) {
            right = mid - 1;
        }
    }

    return left;

}