class Solution {
public:

    int numOfSubarrays(vector<int>& arr) {
        long long subarray = 0;
        long long even = 1;
        long long odd = 0;
        long long M = 1e9+7;

        for(int i : arr){
            subarray += i;
            if(subarray%2==0){
                even++;
            }
            else{odd++;}
        }
        return(even*odd)%M;
    }
};