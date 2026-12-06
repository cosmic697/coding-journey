int* dailyTemperatures(int* temperatures, int temperaturesSize, int* returnSize) {
    *returnSize=temperaturesSize;
    int i;
    int *temp=calloc(temperaturesSize,sizeof(int));
    int *stack=malloc(sizeof(int)*temperaturesSize);
    int top=-1;
    int index;
    for(i=0;i<temperaturesSize;i++){
        while(top>=0&&temperatures[i]>temperatures[stack[top]]){
            index=stack[top--];
            temp[index]=i-index;
        }
        stack[++top]=i;
    }
    free(stack);
    return temp;
}