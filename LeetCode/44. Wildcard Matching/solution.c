bool isMatch(char* s, char* p) {
    int i = 0, j = 0;
    int start = -1, match = 0;

    while (s[i]) {

        if (p[j] == '?' || s[i] == p[j]) {
            i++;
            j++;
        }
        else if (p[j] == '*') {
            start = j;
            match = i;
            j++;
        }
        else if (start != -1) {
            j = start + 1;
            match++;
            i = match;
        }
        else {
            return false;
        }
    }

    while (p[j] == '*') {
        j++;
    }

    return p[j] == '\0';
}