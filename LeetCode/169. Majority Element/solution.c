int majorityElement(int* nums, int n) {
    int count = 0, a= 0;

    for (int i = 0; i < n; i++) {
        if (count == 0)
            a= nums[i];
        count += (nums[i] == a) ? 1 : -1;
    }
    return a;
}
