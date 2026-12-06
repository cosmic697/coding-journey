
class Solution {
public:
    bool checkValidString(string s) {
        int n = s.size();
        int temp = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(' || s[i] == '*') {
                temp++;
            }
            else {
                temp--;
            }

            if (temp < 0) {
                return false;
            }
        }

        temp = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == ')' || s[i] == '*') {
                temp++;
            }
            else {
                temp--;
            }

            if (temp < 0) {
                return false;
            }
        }

        return true;
    }
};