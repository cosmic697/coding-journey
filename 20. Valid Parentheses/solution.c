bool isValid(char* s) {

    int n = strlen(s);
    char a[n + 1];
    int b = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
            a[b++] = s[i];
        } else {
            if (b == 0) return false;

            switch (s[i]) {
                case '}':
                    if (a[b - 1] == '{') b--;
                    else return false;
                    break;

                case ')':
                    if (a[b - 1] == '(') b--;
                    else return false;
                    break;

                case ']':
                    if (a[b - 1] == '[') b--;
                    else return false;
                    break;
            }
        }
    }

    if (b == 0) {
        return true;
    } else {
        return false;
    }
}