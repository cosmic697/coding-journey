class Solution {
public:
    int minAllOneMultiple(int k) {
        if (k%2 ==0 || k%5==0)return -1;
        int rem = 0;
        int i =1;
        while(i<k+1){
            rem = (rem*10+1)%k;
            if (rem==0)return i;
            i++;
        }
        return -1;
    }
};