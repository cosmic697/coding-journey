class Solution {
public:
    string getPermutation(int n, int k) {
        vector<int> nums;
        string ans = "";

        for (int i = 1; i <= n; i++)
            nums.push_back(i);

        int fact = 1;
        for (int i = 1; i < n; i++)
            fact *= i;

        while (n > 0) {
            int index = (k - 1) / fact;

            ans += to_string(nums[index]);

            nums.erase(nums.begin() + index);

            k = (k - 1) % fact + 1;

            n--;

            if (n > 0)
                fact /= n;
        }

        return ans;
    }
};