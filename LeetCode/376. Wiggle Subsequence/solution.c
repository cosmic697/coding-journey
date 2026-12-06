int wiggleMaxLength(int* nums, int numsSize) {

    if (numsSize == 1) return 1;

    int arr[numsSize];
    int a = 0;

   
    for (int i = 0; i < numsSize - 1; i++) {
        if (nums[i] == nums[i + 1]) continue;
        arr[a++] = nums[i + 1] - nums[i];
    }

    
    if (a == 0) return 1;

    int l = 0;
    int count = 0;

   
    while (l < a) {

        if (arr[l] > 0) {
            while (l < a && arr[l] > 0) {
                l++;
            }
        } else { 
            while (l < a && arr[l] < 0) {
                l++;
            }
        }

        count++;
    }

    return count + 1;
}
