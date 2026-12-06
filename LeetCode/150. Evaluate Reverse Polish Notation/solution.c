int evalRPN(char** tokens, int tokensSize) {
    int stack[10000];
    int top = -1;

    for (int i = 0; i < tokensSize; i++) {
        char *s = tokens[i];

        if (
            strcmp(s, "+") == 0 ||
            strcmp(s, "-") == 0 ||
            strcmp(s, "*") == 0 ||
            strcmp(s, "/") == 0 ||
            strcmp(s, "^") == 0
        ) {
            int b = stack[top--];
            int a = stack[top--];
            int result;

            if (strcmp(s, "+") == 0) result = a + b;
            else if (strcmp(s, "-") == 0) result = a - b;
            else if (strcmp(s, "*") == 0) result = a * b;
            else if (strcmp(s, "/") == 0) result = a / b;
            else result = pow(a, b);

            stack[++top] = result;
        } else {
            stack[++top] = atoi(s);
        }
    }

    return stack[top];
}  