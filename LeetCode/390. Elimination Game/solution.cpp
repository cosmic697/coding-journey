class Solution {
public:
    int lastRemaining(int n) {
        bool ltor = true;
        int a = 1;
        int b = 1;
        int remain = n;

        while (remain > 1) {
            if (ltor || remain % 2 == 1) {
                a += b;
            }
            remain /= 2;
            b *= 2;
            ltor = !ltor;
        }
        return a;
    }
};