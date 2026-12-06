class Solution {
public:
    int dist(vector<int>& a, vector<int>& b) {
        int dx = a[0] - b[0];
        int dy = a[1] - b[1];
        return dx * dx + dy * dy;
    }

    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {

        int a = dist(p1, p2);
        int b = dist(p1, p3);
        int c = dist(p1, p4);
        int d = dist(p2, p3);
        int e = dist(p2, p4);
        int f = dist(p3, p4);

        if (a > 0 && a == f && b == c && c == d && d == e && a == 2 * b)
            return true;
        if (b > 0 && b == e && a == c && c == d && d == f && b == 2 * a)
            return true;
        if (c > 0 && c == d && a == b && b == e && e == f && c == 2 * a)
            return true;

        return false;
    }
};