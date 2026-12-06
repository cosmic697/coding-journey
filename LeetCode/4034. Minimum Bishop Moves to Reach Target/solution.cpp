class Solution {
public:
    int minBishopMoves(vector<int>& source, vector<int>& target) {
        int sr = source[0];
        int sc = source[1];
        int tr = target[0];
        int tc = target[1];

        if (sr < 1 || sr > 8 || sc < 1 || sc > 8 ||
            tr < 1 || tr > 8 || tc < 1 || tc > 8)
            return -1;

        if (sr == tr && sc == tc)
            return 0;

        if ((sr + sc) % 2 != (tr + tc) % 2)
            return -1;

        if (abs(sr - tr) == abs(sc - tc))
            return 1;

        return 2;
    }
};