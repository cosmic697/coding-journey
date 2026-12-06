class Solution {
public:
    int getLastMoment(int n, vector<int>& left, vector<int>& right) {

        int Lmax = 0;
        int Rmin = n;

        if (!left.empty()) {
            Lmax = *max_element(left.begin(), left.end());
        }

        if (!right.empty()) {
            Rmin = *min_element(right.begin(), right.end());
        }

        return max(Lmax, n - Rmin);
    }
};