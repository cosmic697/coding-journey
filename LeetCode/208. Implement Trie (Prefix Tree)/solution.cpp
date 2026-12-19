class Trie {
public:
    struct Node{
        Node*child[26];
        bool isEnd;
        Node(){
            isEnd=false;
            for(int i=0;i<26;i++){
                child[i]=NULL;
            }
        }
    };
    Node*root;
    Trie() {
        root =  new Node();
    }
    
    void insert(string word) {
        Node*curr = root;
        for(char c:word){
            int idx = c-'a';
            if(curr->child[idx]==NULL){curr->child[idx]= new Node();}
            curr = curr->child[idx];
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        Node *curr = root;
        for(char c:word){
            int id = c-'a';
            if(curr->child[id]==NULL)return false;
            curr = curr->child[id];
        }
        return curr->isEnd;
    }
    
    bool startsWith(string prefix) {
        Node*curr = root;
        for(char c:prefix){
            int idx = c-'a';
            if(curr->child[idx]==NULL)return false;
            curr=curr->child[idx];
        }
        return true;
    }
};

