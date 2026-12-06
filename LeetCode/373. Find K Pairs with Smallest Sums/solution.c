typedef struct {
    int i;
    int j;
} Node;

#define SUM(x) (nums1[(x).i] + nums2[(x).j])

int** kSmallestPairs(int* nums1, int nums1Size,
                     int* nums2, int nums2Size,
                     int k,
                     int* returnSize,
                     int** returnColumnSizes) {

    *returnSize = 0;

    if (nums1Size == 0 || nums2Size == 0 || k == 0) {
        *returnColumnSizes = NULL;
        return NULL;
    }

    int limit = nums1Size < k ? nums1Size : k;

    Node *heap = (Node *)malloc(limit * sizeof(Node));

    for (int i = 0; i < limit; i++) {
        heap[i].i = i;
        heap[i].j = 0;
    }

    int heapSize = limit;

    for (int i = heapSize / 2 - 1; i >= 0; i--) {
        int p = i;
        while (1) {
            int l = 2 * p + 1;
            int r = l + 1;
            int s = p;

            if (l < heapSize && SUM(heap[l]) < SUM(heap[s])) s = l;
            if (r < heapSize && SUM(heap[r]) < SUM(heap[s])) s = r;

            if (s == p) break;

            Node t = heap[p];
            heap[p] = heap[s];
            heap[s] = t;
            p = s;
        }
    }

    int ansCount = k;

    int **ans = (int **)malloc(ansCount * sizeof(int *));
    int *data = (int *)malloc(ansCount * 2 * sizeof(int));

    *returnColumnSizes = (int *)malloc(ansCount * sizeof(int));

    for (int i = 0; i < ansCount; i++) {
        ans[i] = &data[2 * i];
        (*returnColumnSizes)[i] = 2;
    }

    while (heapSize && *returnSize < ansCount) {

        Node cur = heap[0];

        ans[*returnSize][0] = nums1[cur.i];
        ans[*returnSize][1] = nums2[cur.j];
        (*returnSize)++;

        if (cur.j + 1 < nums2Size) {
            heap[0].j++;
        } else {
            heap[0] = heap[--heapSize];
        }

        int p = 0;

        while (1) {
            int l = 2 * p + 1;
            int r = l + 1;
            int s = p;

            if (l < heapSize && SUM(heap[l]) < SUM(heap[s])) s = l;
            if (r < heapSize && SUM(heap[r]) < SUM(heap[s])) s = r;

            if (s == p) break;

            Node t = heap[p];
            heap[p] = heap[s];
            heap[s] = t;
            p = s;
        }
    }

    free(heap);
    return ans;
}