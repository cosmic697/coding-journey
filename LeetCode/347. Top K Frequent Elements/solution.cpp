class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq;
        unordered_map<int, list<int>::iterator> pos;

        vector<list<int>> bucket(nums.size() + 1);
        for (int x : nums) {

            int oldFreq = freq[x];
            if (oldFreq > 0) {
                bucket[oldFreq].erase(pos[x]);
            }
            freq[x]++;
            bucket[freq[x]].push_front(x);
            pos[x] = bucket[freq[x]].begin();
        }
        vector<int> ans;

        for (int i = nums.size(); i >= 1; i--) {
            for (int x : bucket[i]) {
                ans.push_back(x);

                if (ans.size() == k)
                    return ans;
            }
        }

        return ans;
    }
};