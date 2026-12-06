class Solution {
public:
    int rangeBitwiseAnd(int a, int b) {
    int shift = 0;
    while (a < b) {
        a >>= 1;
        b >>= 1; 
        shift++; 
    }
    return a << shift; 
}

};