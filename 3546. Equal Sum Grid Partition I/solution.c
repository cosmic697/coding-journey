bool canPartitionGrid(int** grid, int gridSize, int* gridColSize){

    int row = gridSize, col = gridColSize[0];

    long rowSum[row] = {};
    long colSum[col] = {};

    long sum=0;
    for(int i=0; i < row; i++){
        for(int j=0; j < col; j++){
            colSum[j] += grid[i][j];
            sum += grid[i][j];
            rowSum[i] += grid[i][j];
        }
    }

    if(sum%2 != 0){return false;}
    long half = sum/2;

    long a=0;
    for(int i=0; i<col-1; i++){
        a += colSum[i];
        if(a == half){
            return true;
        }
        if(a > half){
            break;
        }
    }

    a=0;
    for(int i=0; i<row-1; i++){
        a += rowSum[i];
        if(a == half){
            return true;
        }
        if(a > half){
            return false;
        }
    }
    return false;
}