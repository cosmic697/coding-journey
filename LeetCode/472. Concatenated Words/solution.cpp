class Solution {
public:
    struct Node{
        Node*child[26];
        bool isEnd;
        Node(){
            isEnd = false;
            for(int i=0;i<26;i++){
                child[i]=NULL;
            }
        }
    };
    Node*root = new Node();
     void insert(string word) {
        Node* curr = root;

        for(char c : word) {
            int idx = c - 'a';
            if(curr->child[idx] == NULL)
                curr->child[idx] = new Node();
            curr = curr->child[idx];
        }
        curr->isEnd = true;
    }
    bool dfs(string &s, int start, vector<int>& dp) {

        if(start == s.size())
            return true;
        if(dp[start] != -1)
            return dp[start];
        Node* curr = root;
        for(int i = start; i < s.size(); i++) {
            int idx = s[i] - 'a';
            if(!curr->child[idx])
                break;

            curr = curr->child[idx];
            if(curr->isEnd) {
                if(dfs(s, i + 1, dp))
                    return dp[start] = true;
            }
        }
        return dp[start] = false;
    }
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        sort(words.begin(), words.end(),[](string &a, string &b) { return a.size() < b.size();});
        vector<string> ans;
        for(string &word : words) {
            vector<int> dp(word.size(), -1);
            if(dfs(word, 0, dp))
                ans.push_back(word);
            insert(word);
        }
        return ans;
    }
};