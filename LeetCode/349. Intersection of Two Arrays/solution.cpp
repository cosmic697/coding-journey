class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s1(nums1.begin(), nums1.end());
        unordered_set<int> ansSet;

        for (int x : nums2) {
            if (s1.count(x)) {
                ansSet.insert(x);
            }
        }

        return vector<int>(ansSet.begin(), ansSet.end());
    }
};