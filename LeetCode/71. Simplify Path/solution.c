

char* simplifyPath(char* path) {
    int n = strlen(path);
    char* s = (char*)malloc(n + 1);
    int k = 0;

    for (int i = 0; i < n;) {

        if (path[i] == '/') {
            if (k == 0 || s[k - 1] != '/')
                s[k++] = '/';
            i++;
        }

        else if (path[i] == '.' && path[i + 1] == '.' &&
                 (i + 2 == n || path[i + 2] == '/')) {

            if (k > 1) {
                k--;
                while (k > 0 && s[k - 1] != '/')
                    k--;
            }
            i += 2;
        }

        else if (path[i] == '.' && (i + 1 == n || path[i + 1] == '/')) {
            i++;
        }

        else {
            while (i < n && path[i] != '/')
                s[k++] = path[i++];
        }
    }

    if (k > 1 && s[k - 1] == '/')
        k--;

    if (k == 0)
        s[k++] = '/';

    s[k] = '\0';
    return s;
}