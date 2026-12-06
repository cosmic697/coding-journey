class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int max_r = arr[arr.size()-1];
        arr[arr.size()-1]=-1;

        for(int i =arr.size()-2;i>=0;i--){
            int a = max_r;
            max_r = max(arr[i],max_r);
            arr[i]=a;
        }
        return arr;
    }
};