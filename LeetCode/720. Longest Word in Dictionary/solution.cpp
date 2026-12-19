class Solution {
public:
    struct Node {
        Node* child[26];
        bool isEnd;
        Node() {
            isEnd = false;
            for(int i = 0; i < 26; i++)
                child[i] = NULL;
        }
    };
    Node* root = new Node();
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

    void dfs(Node* curr, string word, string &ans) {
        if(word.length() > ans.length() ||
          (word.length() == ans.length() && word < ans)) {
            ans = word;
        }
        for(int i = 0; i < 26; i++) {
            if(curr->child[i] != NULL && curr->child[i]->isEnd) {
                char c = 'a' + i;
                dfs(curr->child[i], word + c, ans);
            }
        }
    }

    string longestWord(vector<string>& words) {
        for(string word : words)
            insert(word);

        string ans = "";
        dfs(root, "", ans);
        return ans;
    }
};