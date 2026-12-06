class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;

        vector<bool> temp(n, true);

        temp[0] = false;
        temp[1] = false;
        for (int i = 3; 1LL * i * i < n; i += 2) {

            if (temp[i]) {
                long long next = 1LL * i * i;

                while (next < n) {
                    temp[next] = false;
                    next += 2LL * i;
                }
            }
        }

        int count = 0;
        count = 1;

        for (int i = 3; i < n; i += 2) {
            if (temp[i]) {
                count++;
            }
        }

        return count;
    }
};