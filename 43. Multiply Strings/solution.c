char* multiply(char* num1, char* num2) {
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    

    int* result = (int*)calloc(len1 + len2, sizeof(int));
   
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int pro = (num1[i]-'0') * (num2[j]-'0');
            int sum = pro + result[i + j + 1];
            result[i + j + 1] = sum % 10;
            result[i + j] += sum / 10;
        }
    }
    

    int start = 0;
    while (start < len1 + len2 - 1 && result[start] == 0) start++; 
    char* str = (char*)malloc(len1 + len2 + 1);
    int pos = 0;
    for (int i = start; i < len1 + len2; i++) {
        str[pos++] = result[i] + '0';
    }
    str[pos] = '\0';
    
    free(result);
    return str;
}