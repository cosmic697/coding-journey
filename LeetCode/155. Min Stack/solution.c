


typedef struct {
    int*data;
    int*minData;
    int size;
    int capacity;
} MinStack;

void resizeIfNeeded(MinStack* obj) {
    if (obj->size == obj->capacity) {
        obj->capacity *= 2;
        obj->data = realloc(obj->data, obj->capacity * sizeof(int));
        obj->minData = realloc(obj->minData, obj->capacity * sizeof(int));
    }
}


MinStack* minStackCreate() {
    MinStack* obj = (MinStack*)malloc(sizeof(MinStack));
    obj->capacity = 4;
    obj->size = 0;
    obj->data = (int*)malloc(obj->capacity * sizeof(int));
    obj->minData = (int*)malloc(obj->capacity * sizeof(int));
    return obj;
}

void minStackPush(MinStack* obj, int val) {
    resizeIfNeeded(obj);
    obj->data[obj->size] = val;
    if (obj->size == 0) {
        obj->minData[obj->size] = val;
    } else {
        obj->minData[obj->size] = (val < obj->minData[obj->size - 1]) ? val : obj->minData[obj->size - 1];
    }
    obj->size++;
}

void minStackPop(MinStack* obj) {
    if (obj->size > 0) {
        obj->size--;
    }
}

int minStackTop(MinStack* obj) {
    if (obj->size > 0) {
        return obj->data[obj->size - 1];
    }
    return -1;
}

int minStackGetMin(MinStack* obj) {
    if (obj->size > 0) {
        return obj->minData[obj->size - 1];
    }
    return -1;
}

void minStackFree(MinStack* obj) {
    free(obj->data);
    free(obj->minData);
    free(obj);
}

/**
 * Your MinStack struct will be instantiated and called as such:
 * MinStack* obj = minStackCreate();
 * minStackPush(obj, val);
 
 * minStackPop(obj);
 
 * int param_3 = minStackTop(obj);
 
 * int param_4 = minStackGetMin(obj);
 
 * minStackFree(obj);
*/