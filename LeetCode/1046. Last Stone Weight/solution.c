void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapifyDown(int arr[], int size, int i) {
    while (1) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && arr[left] > arr[largest])
            largest = left;

        if (right < size && arr[right] > arr[largest])
            largest = right;

        if (largest == i)
            break;

        swap(&arr[i], &arr[largest]);
        i = largest;
    }
}

void heapifyUp(int arr[], int i) {
    while (i > 0) {
        int parent = (i - 1) / 2;

        if (arr[parent] >= arr[i])
            break;

        swap(&arr[parent], &arr[i]);
        i = parent;
    }
}

int lastStoneWeight(int* stones, int stonesSize) {

    for (int i = stonesSize / 2 - 1; i >= 0; i--)
        heapifyDown(stones, stonesSize, i);

    int size = stonesSize;

    while (size > 1) {

        int x = stones[0];
        stones[0] = stones[size - 1];
        size--;
        heapifyDown(stones, size, 0);

        int y = stones[0];
        stones[0] = stones[size - 1];
        size--;
        heapifyDown(stones, size, 0);

        if (x != y) {
            stones[size] = x - y;
            heapifyUp(stones, size);
            size++;
        }
    }

    return (size == 0) ? 0 : stones[0];
}



