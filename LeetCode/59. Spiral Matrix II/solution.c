int** generateMatrix(int n, int* returnSize, int** returnColumnSizes) {

    *returnSize = n;

    int* columnSizes = (int*)calloc(n, sizeof(int));
    *returnColumnSizes = columnSizes;

    int** ans = (int**)malloc(n * sizeof(int*));

    for (int x = 0; x < n; x++) {
        ans[x] = (int*)calloc(n, sizeof(int));
        columnSizes[x] = n;
    }

    int row = 0;
    int col = 0;
    int i = 1; 
    int total = n * n;

    while (i <= total) {

        while (col < n && ans[row][col] == 0) {
            ans[row][col++] = i++;
        }
        col--;
        row++;

        while (row < n && ans[row][col] == 0) {
            ans[row++][col] = i++;
        }
        row--;
        col--;

        while (col >= 0 && ans[row][col] == 0) {
            ans[row][col--] = i++;
        }
        col++;
        row--;

        while (row >= 0 && ans[row][col] == 0) {
            ans[row--][col] = i++;
        }
        row++;
        col++;
    }

    return ans;
}