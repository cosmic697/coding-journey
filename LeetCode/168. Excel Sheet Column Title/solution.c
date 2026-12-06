char* convertToTitle(int columnNumber) {
    char arr[50];
    int a = 0;

    while (columnNumber > 0) {
        columnNumber--;                       
        arr[a++] = 'A' + (columnNumber % 26);
        columnNumber /= 26;
    }
    char* ans = (char*)malloc(a + 1);

    
    for (int i = 0; i < a; i++) {
        ans[i] = arr[a - i - 1];
    }
    ans[a] = '\0';

    return ans;
}
