class TrieNode{
        public:
        TrieNode*child[26];
        bool isEnd;
        TrieNode(){
            for(int i=0;i<26;i++){
                child[i]=NULL;
            }
            isEnd=false;
        }
    };
class Solution {
public:
    TrieNode*root = new TrieNode();
    vector<string>ans;
    void insert(string word) {
        TrieNode* curr = root;
        for(char ch : word) {
            int idx = ch - 'a';
            if(curr->child[idx] == NULL)
                curr->child[idx] = new TrieNode();
            curr = curr->child[idx];
        }
        curr->isEnd = true;
    }
    void solve(int idx, string &s, string path) {
        if(idx == s.size()) {
            path.pop_back(); 
            ans.push_back(path);
            return;
        }

        TrieNode* curr = root;
        for(int i = idx; i < s.size(); i++) {
            int pos = s[i] - 'a';
            if(curr->child[pos] == NULL)
                break;

            curr = curr->child[pos];
            if(curr->isEnd) {
                string word = s.substr(idx, i - idx + 1);
                solve(i + 1, s, path + word + " ");
            }
        }
    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
       for(string word : wordDict)
            insert(word);
        solve(0, s, "");
        return ans;
    }
};