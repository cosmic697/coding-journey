typedef long long ll;

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void heapifyDown(int arr[], int n, int i) {
    while (1) {
        int largest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;

        if (l < n && arr[l] > arr[largest])
            largest = l;

        if (r < n && arr[r] > arr[largest])
            largest = r;

        if (largest == i)
            break;

        swap(&arr[i], &arr[largest]);
        i = largest;
    }
}

bool isPossible(int* target, int targetSize) {

    if (targetSize == 1)
        return target[0] == 1;

    ll sum = 0;

    for (int i = 0; i < targetSize; i++)
        sum += target[i];

    for (int i = targetSize / 2 - 1; i >= 0; i--)
        heapifyDown(target, targetSize, i);

    while (1) {

        ll mx = target[0];
        ll rest = sum - mx;

        if (mx == 1)
            return true;

        if (rest == 1)
            return true;

        if (rest == 0 || rest >= mx)
            return false;

        ll prev = mx % rest;

        if (prev == 0)
            prev = rest;

        if (prev == mx)
            return false;

        target[0] = (int)prev;
        sum = rest + prev;

        heapifyDown(target, targetSize, 0);
    }
}