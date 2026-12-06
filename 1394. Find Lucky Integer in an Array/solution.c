int findLucky(int* arr, int arrSize) {
    int min = arr[0];
    int max = arr[0];
    for (int i = 1; i < arrSize; i++) {
        if (arr[i] < min)
            min = arr[i];

        if (arr[i] > max)
            max = arr[i];
    }
    int size = max - min + 1;
    int freq[size];

    for (int i = 0; i < size; i++)
        freq[i] = 0;
    for (int i = 0; i < arrSize; i++) {
        freq[arr[i] - min]++;
    }
    int lucky = -1;

    for (int i = 0; i < size; i++) {
        int value = i + min;

        if (freq[i] == value) {
            if (value > lucky)
                lucky = value;
        }
    }

    return lucky;
}