class Solution {
public:
    int secondHighest(string s) {
        int one = -1;
        int two = -1;

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                int num = s[i] - '0';

                if(num > one) {
                    two = one;
                    one = num;
                }
                else if(num < one && num > two) {
                    two = num;
                }
            }
        }
        return two;
    }
};