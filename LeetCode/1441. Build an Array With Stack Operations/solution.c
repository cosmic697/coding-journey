/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

char** buildArray(int* target, int targetSize, int n, int* returnSize) {

    char** s = (char**)malloc(2 * n * sizeof(char*));
    int val = 0;
    int i = 0;
    int j = 1;

    for (i = 0; i < targetSize; i++) {

        while (j < target[i]) {
            s[val] = "Push";
            val++;
            s[val] = "Pop";
            val++;
            j++;
        }

        if (j == target[i]) {
            s[val] = "Push";
            val++;
            j++;
        }
    }

    *returnSize = val;
    return s;
}

