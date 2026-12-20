class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if (target > x + y)
            return false;

        int g = gcd(x, y);
        if (target % g == 0)
            return true;

        return false;
    }
};