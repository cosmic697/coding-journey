/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node*dfs(vector<vector<int>>&grid , int r, int c, int len){
        int val =  grid[r][c];
        bool same =  true; 
        for(int i =r;i<r+len ;i++){
            for(int j=c;j<c+len;j++){
                if(grid[i][j]!=val){
                    same = false;
                    break ;
                }
            }
            if(!same)break;
        }
        if(same){return new Node(val,true);}
        Node*root = new Node(1,false);
        int half = len/2;
        root->topLeft = dfs(grid , r, c,half);
        root->topRight = dfs(grid , r, c+half,half);
        root->bottomLeft = dfs(grid , r+half, c,half);
        root->bottomRight = dfs(grid , r+half, c+half,half);
        return root;
    }
    Node* construct(vector<vector<int>>& grid) {
        int n=grid.size();
        return dfs(grid , 0,0,n);
    }
};