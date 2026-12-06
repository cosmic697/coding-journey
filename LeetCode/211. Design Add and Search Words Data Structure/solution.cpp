class WordDictionary {
public:
    struct Node{
        Node*child[26];
        bool isEnd;

        Node(){
            isEnd = false;
            for(int i =0 ;i<26;i++){
                child[i]=NULL;
            }
        }
    };
    Node*root;
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node*curr = root;
        for(char ch:word){
            int idx = ch -'a';
            if(curr->child[idx] == NULL){
                curr->child[idx] = new Node();
            }
            curr = curr->child[idx];
        }
        curr->isEnd = true;
    }
    bool dfs(Node*curr,string&word,int i){
        if(i==word.size()){
            return curr->isEnd;
        }
        char ch = word[i];
        if(ch == '.'){
            for(int j = 0;j<26;j++){
                if(curr->child[j]!=NULL){
                    if(dfs(curr->child[j],word,i+1)){return true;}
                }
            }
            return false;
        }else{
            int idx = ch - 'a';
            if(curr->child[idx]==NULL){return false;}
            return dfs(curr->child[idx],word,i+1);
        }

    }
    
    bool search(string word) {
        return dfs(root,word,0);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */