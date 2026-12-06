char* removeTrailingZeros(char* num) {
    
    int i=strlen(num)-1;
    while(i>=0 && num[i]=='0'){
        i--;
    }
    num[i+1]='\0';

    return num;
}
