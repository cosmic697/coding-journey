class Solution {
public:
    struct Node{
        Node*child[26];
        string word;
        int re;
        Node(){
            for(int i=0;i<26;i++){
                child[i]=nullptr;
            }
            word="";
            re = 0;
        }
    };
    Node*root= new Node;
    vector<string>ans;
    int m,n;
    void insert_into_tree(string&word){
        Node* node = root;
        node->re++;
        for(char c:word){
            int index = c-'a';
            if(node->child[index]==nullptr){
                node->child[index]= new Node();
            }
            node =  node->child[index];
            node->re++;
        }
        node->word = word;
    }
    void helper(vector<vector<char>>&board , int i, int j, Node*node){
        if(i<0 || j<0 || i>=m || j>=n)return;
        char ch = board[i][j];
        if(ch=='#')return;
        int index = ch - 'a';
        Node* next = node->child[index];
        if(next == nullptr || next->re == 0)return;
        board[i][j]='#';
        if(next->word!=""){
            ans.push_back(next->word);
            next->word="";
            next->re--;
            node->re--;
        }
        helper(board,i + 1,j,next);
        helper(board,i-1,j,next);
        helper(board,i,j+1,next);
        helper(board,i,j-1,next);
        board[i][j]=ch;

        if(next->re== 0){
            delete next;
            node->child[index]=nullptr;
        }
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        m = board.size();
        n = board[0].size();
        for(string& word:words)insert_into_tree(word);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                helper(board,i,j,root);
            }
        }
        return ans;
    }
};

