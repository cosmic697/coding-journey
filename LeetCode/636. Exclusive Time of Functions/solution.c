/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

#include <stdlib.h>
#include <string.h>


struct node {
    int id;
    int start;
    int end;
};


struct node parseLog(char *s) {
    struct node n;
    n.start = -1;
    n.end = -1;

    char buf[50];
    strcpy(buf, s);

    char *token = strtok(buf, ":");
    n.id = atoi(token);

    token = strtok(NULL, ":");  
    char type[6];
    strcpy(type, token);

    token = strtok(NULL, ":");  
    int time = atoi(token);

    if (strcmp(type, "start") == 0)
        n.start = time;
    else
        n.end = time;

    return n;
}

int* exclusiveTime(int n, char **logs, int logsSize, int *returnSize) {
    int *ans = (int*)calloc(n, sizeof(int));

    int stack[logsSize];
    int top = -1;

    int prevTime = 0;

    for (int i = 0; i < logsSize; i++) {
        struct node cur = parseLog(logs[i]);

        
        if (cur.start != -1) {
            if (top != -1) {
                ans[stack[top]] += cur.start - prevTime;
            }
            stack[++top] = cur.id;
            prevTime = cur.start;
        }
    
        else {
            ans[stack[top]] += cur.end - prevTime + 1;
            top--;
            prevTime = cur.end + 1;
        }
    }

    *returnSize = n;
    return ans;
}
