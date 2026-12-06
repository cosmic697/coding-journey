/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(!root)return root;
        queue<pair<Node*,int>>qu;
        qu.push({root,0});

        while(!qu.empty()){
            auto[curr,level]=qu.front();
            qu.pop();
            if(!qu.empty() && qu.front().second == level){
                curr->next = qu.front().first;
            }
            else{
                curr->next = NULL;
            }

            if(curr->left){
                qu.push({curr->left,level+1});
            }
            if(curr->right){
                qu.push({curr->right,level+1});
            }
        }
        return root;
    }
};