int* spiralOrder(int** matrix, int matrixSize, int* matrixColSize, int* returnSize) {
    
    int total = matrixSize * matrixColSize[0];
    *returnSize = total;
    
    int* ans = (int*)malloc(total * sizeof(int));
    
    int top = 0;
    int bottom = matrixSize - 1;
    int left = 0;
    int right = matrixColSize[0] - 1;
    
    int j = 0;

    while(j < total){
        
        
        for(int i = left; i <= right && j < total; i++)
            ans[j++] = matrix[top][i];
        top++;
        
      
        for(int i = top; i <= bottom && j < total; i++)
            ans[j++] = matrix[i][right];
        right--;
        
        
        for(int i = right; i >= left && j < total; i--)
            ans[j++] = matrix[bottom][i];
        bottom--;
        
       
        for(int i = bottom; i >= top && j < total; i--)
            ans[j++] = matrix[i][left];
        left++;
    }

    return ans;
}