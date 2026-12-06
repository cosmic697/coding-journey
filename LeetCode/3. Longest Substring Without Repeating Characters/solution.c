int lengthOfLongestSubstring(char* s) {

    bool arr[256] = {false};

    int left = 0;
    int maxLen = 0;
    int currLen = 0;

    for (int right = 0; s[right] != '\0'; right++) {

        while (arr[(unsigned char)s[right]] == true) {
            arr[(unsigned char)s[left]] = false;
            left++;
            currLen--;
        }

        arr[(unsigned char)s[right]] = true;
        currLen++;

        if (currLen > maxLen) {
            maxLen = currLen;
        }
    }

    return maxLen;
}