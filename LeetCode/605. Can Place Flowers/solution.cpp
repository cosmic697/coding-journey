class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        if(n==0){
            return true;
        }

        int count = 0;
        int size = flowerbed.size();

        for (int i = 0; i < size; i++) {
            if (flowerbed[i] == 0) {
                int l = (i == 0) ? 0 : flowerbed[i - 1];
                int r = (i == size - 1) ? 0 : flowerbed[i + 1];

                if (l == 0 && r == 0) {
                    flowerbed[i] = 1;
                    count++;

                    if (count == n)
                        return true;
                }
            }
        }

        return false;
    }
};