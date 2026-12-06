int largestRectangleArea(int* heights, int n) {
    int* stack = (int*)malloc(sizeof(int) * (n + 1));
    int top = -1;
    int maxArea = 0;

    for (int i = 0; i <= n; i++) {
        int currHeight = (i == n) ? 0 : heights[i];

        while (top != -1 && currHeight < heights[stack[top]]) {
            int h = heights[stack[top--]];

            int width;
            if (top == -1)
                width = i;
            else
                width = i - stack[top] - 1;

            int area = h * width;
            if (area > maxArea)
                maxArea = area;
        }
        stack[++top] = i;
    }

    free(stack);
    return maxArea;
}

int maximalRectangle(char** matrix, int matrixSize, int* matrixColSize) {

    if (matrixSize == 0 || matrixColSize[0] == 0)
        return 0;

    int* heights = (int*)calloc(matrixColSize[0], sizeof(int));
    int max = 0;

    for (int i = 0; i < matrixSize; i++) {

        for (int j = 0; j < matrixColSize[0];j++) {
            if (matrix[i][j] == '0') {
                heights[j] = 0;
            } else  if(matrix[i][j] == '1') {
                heights[j]++;
            }
        }

        /*height[0] = matrix[i][0];
        height[1] = matrix[i][1];
        height[2] = matrix[i][2];
        height[3] = matrix[i][3];
        height[4] = matrix[i][4];*/
        int a = largestRectangleArea(heights, matrixColSize[0] );

        max = (max > a) ? max : a;
    }

    return max;
}