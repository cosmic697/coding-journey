

int strStr(char* haystack, char* needle) {
    int ans = -1;               
    int a = strlen(haystack);
    int b = strlen(needle);

    if (b == 0) return 0;         

    int i = 0;
    int j = 0;

    while (i < a) {
        if (haystack[i] == needle[j]) {  
            if (j == 0) ans = i;         
            j++;
            if (j == b) return ans;      
        } else {
            if (j > 0) {
                i = ans;                 
            }
            j = 0;
            ans = -1;                    
        }
        i++;
    }

    return -1;  
}