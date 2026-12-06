class Solution {
public:
    string maskPII(string s) {

        // Email
        if(s.find('@') != string::npos){

            for(char &c : s){
                c = tolower(c);
            }

            int at = s.find('@');

            return string(1, s[0]) + "*****" +
                   string(1, s[at - 1]) + s.substr(at);
        }

        // Phone
        string digits;

        for(char c : s){
            if(isdigit(c)){
                digits += c;
            }
        }

        int country_code = digits.length() - 10;

        string ans;

        if(country_code > 0){
            ans += '+';

            for(int i = 0; i < country_code; i++){
                ans += "*";
            }

            ans += "-";
        }

        ans += "***-***-";
        ans += digits.substr(digits.length() - 4);

        return ans;
    }
};