char* convert(char* s, int numRows) {
    int a = strlen(s);

    if (numRows == 1 || numRows >= a)
        return s;

    char* ret = (char*)malloc(a + 1);
    int k = 0;

    int cycle = 2 * numRows - 2;

    for (int i = 0; i < numRows; i++) {
        int b = i;

        while (b < a) {
            ret[k++] = s[b];

            int diag = b + cycle - 2 * i;
            if (i != 0 && i != numRows - 1 && diag < a) {
                ret[k++] = s[diag];
            }

            b += cycle;
        }
    }

    ret[k] = '\0';
    return ret;
}
