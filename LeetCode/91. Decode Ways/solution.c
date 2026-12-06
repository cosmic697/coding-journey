int numDecodings(char* s) {
    int n = strlen(s);

    if (s[0] == '0')
        return 0;

    int dig2 = 1;
    int dig1 = 1;

    for (int i = 1; i < n; i++) {
        int curr = 0;

        if (s[i] != '0') {
            curr += dig1;
        }

        int twoDigit = (s[i - 1] - '0') * 10 + (s[i] - '0');
        if (twoDigit >= 10 && twoDigit <= 26) {
            curr += dig2;
        }

        dig2 = dig1;
        dig1 = curr;
    }

    return dig1;
}