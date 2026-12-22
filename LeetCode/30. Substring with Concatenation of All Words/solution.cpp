
class Solution {
public:
    long long hash(const string& s) {
        long long h = 0;
        const long long MOD = 1e9 + 7;

        for (char c : s) {
            h = (h * 31 + (c - 'a' + 1)) % MOD;
        }

        return h;
    }

    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int n = s.size();
        int m = words.size();

        if (m == 0) return ans;

        int k = words[0].size();
        int totalLen = k * m;

        if (n < totalLen) return ans;

        unordered_map<long long, vector<int>> mp;
        vector<string> uniqueWords;
        vector<int> required;

        for (string& word : words) {
            long long h = hash(word);
            int id = -1;

            for (int x : mp[h]) {
                if (uniqueWords[x] == word) {
                    id = x;
                    break;
                }
            }

            if (id == -1) {
                id = uniqueWords.size();
                uniqueWords.push_back(word);
                required.push_back(0);
                mp[h].push_back(id);
            }

            required[id]++;
        }

        vector<int> wordId(n - k + 1, -1);

        for (int i = 0; i <= n - k; i++) {
            string chunk = s.substr(i, k);
            long long h = hash(chunk);

            if (mp.find(h) == mp.end()) continue;

            for (int id : mp[h]) {
                if (uniqueWords[id] == chunk) {
                    wordId[i] = id;
                    break;
                }
            }
        }

        for (int offset = 0; offset < k; offset++) {
            vector<int> seen(uniqueWords.size(), 0);

            int left = offset;
            int count = 0;

            for (int right = offset; right <= n - k; right += k) {
                int id = wordId[right];

                if (id == -1) {
                    fill(seen.begin(), seen.end(), 0);
                    count = 0;
                    left = right + k;
                    continue;
                }

                seen[id]++;
                count++;

                while (seen[id] > required[id]) {
                    int leftId = wordId[left];
                    seen[leftId]--;
                    count--;
                    left += k;
                }

                if (count == m) {
                    ans.push_back(left);

                    int leftId = wordId[left];
                    seen[leftId]--;
                    count--;
                    left += k;
                }
            }
        }

        return ans;
    }
};
