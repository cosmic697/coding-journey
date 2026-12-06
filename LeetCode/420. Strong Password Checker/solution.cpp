class Solution {
public:
    int strongPasswordChecker(string password) {

        int n = password.length();

        bool uppercase = false;
        bool lowercase = false;
        bool digit = false;

        int missing = 0;
        int replace = 0;

        vector<int> groups;
        for (char c : password) {
            if (isupper(c)) uppercase = true;
            if (islower(c)) lowercase = true;
            if (isdigit(c)) digit = true;
        }

        missing = !uppercase + !lowercase + !digit;

        for (int i = 0; i < n;) {

            int j = i;

            while (j < n && password[j] == password[i]) {
                j++;
            }

            int len = j - i;

            if (len >= 3) {
                groups.push_back(len);
                replace += len / 3;
            }

            i = j;
        }
        if (n < 6) {
            return max(6 - n, max(missing, replace));
        }

        if (n <= 20) {
            return max(missing, replace);
        }

        int deletions = n - 20;

        int remaining = deletions;
        for (int& len : groups) {
            if (remaining > 0 && len % 3 == 0) {
                len--;
                remaining--;
                replace--;
            }
        }
        for (int& len : groups) {
            if (remaining >= 2 && len % 3 == 1 && len >= 3) {
                len -= 2;
                remaining -= 2;
                replace--;
            }
        }
        for (int& len : groups) {
            while (remaining >= 3 && len >= 3) {
                len -= 3;
                remaining -= 3;
                replace--;
            }
        }

        return deletions + max(missing, replace);
    }
};