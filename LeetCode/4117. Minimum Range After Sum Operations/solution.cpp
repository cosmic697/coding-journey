class Solution {
public:
    int minRange(int a, int b, int c) {
        int x[3] = {a, b, c};
        sort(x, x + 3);

        return min(x[2] - x[0], x[1]);
    }
};