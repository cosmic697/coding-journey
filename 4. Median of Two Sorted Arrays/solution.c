double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2,
                              int nums2Size) {

    int a = 0, b = 0, c = 0;
    int n = nums1Size + nums2Size;

    int* arr = (int*)malloc(n * sizeof(int));

    while (a < nums1Size && b < nums2Size) {
        if (nums1[a] < nums2[b]) {
            arr[c++] = nums1[a++];
        } else {
            arr[c++] = nums2[b++];
        }
    }

    while (a < nums1Size) {
        arr[c++] = nums1[a++];
    }

    while (b < nums2Size) {
        arr[c++] = nums2[b++];
    }

    double median;
    if (n % 2 == 0) {
        median = (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    } else {
        median = arr[n / 2];
    }

    free(arr);
    return median;
}
