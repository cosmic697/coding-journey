class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> st(bank.begin(), bank.end());
        queue<string> q;
        q.push(startGene);
        int steps = 0;
        string genes = "ACGT";
        while(!q.empty()) {
            int n = q.size();
            for(int i = 0; i < n; i++) {
                string curr = q.front();
                q.pop();
                if(curr == endGene)
                    return steps;
                for(int j = 0; j < 8; j++) {
                    char original = curr[j];
                    for(char c : genes) {
                        curr[j] = c;
                        if(st.find(curr) != st.end()) {
                            q.push(curr);
                            st.erase(curr);
                        }
                    }
                    curr[j] = original;
                }
            }
            steps++;
        }
        return -1;
    }
};