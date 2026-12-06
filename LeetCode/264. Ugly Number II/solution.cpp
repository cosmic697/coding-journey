class Solution {
public:
    int nthUglyNumber(int n) {
        std::vector<int>ugly(n);
        ugly[0]=1;
        int a=0,b=0,c=0;
        for(int i =1;i<n;i++){

            int n2 = ugly[a]*2;
            int n3 = ugly[b]*3;
            int n5 = ugly[c]*5;

            int next = min({n2,n3,n5});
            ugly[i]=next;

            if(next == n2 )a++;
            if(next == n3 )b++;
            if(next == n5 )c++;
        }
        return ugly[n-1];
    }
};