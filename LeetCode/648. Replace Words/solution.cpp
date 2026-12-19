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

    string findRoot(string word) {
        Node* curr = root;
        string prefix = "";
        for(char c : word) {
            int idx = c - 'a';
            if(curr->child[idx] == NULL)
                return word;
            curr = curr->child[idx];
            prefix += c;
            if(curr->isEnd)
                return prefix;
        }
        return word;
    }

    string replaceWords(vector<string>& dictionary, string sentence) {
        for(string word : dictionary)
            insert(word);
        string ans = "";
        string word = "";

        for(int i = 0; i <= sentence.size(); i++) {
            if(i == sentence.size() || sentence[i] == ' ') {
                ans += findRoot(word);
                if(i != sentence.size())
                    ans += " ";
                word = "";
            }
            else {
                word += sentence[i];
            }
        }
        return ans;
    }
};