char* longestCommonPrefix(char** strs, int strsSize) {

    if (strsSize == 0) return "";

    int count = strlen(strs[0]);

    for (int i = 1; i < strsSize; i++) {
        int a = 0;
        int c = 0;

        while (strs[0][a] != '\0' &&
               strs[i][a] != '\0' &&
               strs[0][a] == strs[i][a]) {
            c++;
            a++;
        }

        count = (count < c) ? count : c;
    }

    char* ans = (char*)malloc(count + 1);

    for (int i = 0; i < count; i++) {
        ans[i] = strs[0][i];
    }

    ans[count] = '\0';

    return ans;
}
