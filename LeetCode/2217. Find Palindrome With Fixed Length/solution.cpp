class Solution {
public:
    vector<long long> kthPalindrome(vector<int>& queries, int intLength) {
        int a = (intLength+1)/2;
        long long b = pow(10,a-1);
        long long max = 9 * b;
        vector<long long> ans;
         for(int q : queries) {
            if(q > max) {
                ans.push_back(-1);
                continue;
            }
            long long half = b + q - 1;

            string s = to_string(half);
            string palindrome = s;

            int i = intLength % 2 == 0 ? s.size() - 1 : s.size() - 2;

            for(; i >= 0; i--) {
                palindrome += s[i];
            }
            ans.push_back(stoll(palindrome));
        }

        return ans;
    }
};