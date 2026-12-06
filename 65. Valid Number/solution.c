
bool isNumber(char* s) {

    bool num = false;      
    bool dot = false;       
    bool exp = false;      

    int i = 0;

    while (s[i] != '\0') {

        if (s[i]>='0' && s[i]<='9') {
            num = true;
        }

        else if (s[i] == '.') {
            if (dot || exp) return false;  
            dot = true;
        }

        else if (s[i] == 'e' || s[i] == 'E') {
            if (exp || !num) return false;
            exp = true;
            num = false;   
        }

        else if (s[i] == '+' || s[i] == '-') {
            if (i != 0 && s[i-1] != 'e' && s[i-1] != 'E')
                return false;
        }

        else {
            return false;
        }

        i++;
    }

    return num;
}