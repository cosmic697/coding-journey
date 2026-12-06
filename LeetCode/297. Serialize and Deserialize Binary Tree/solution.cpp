/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(root==NULL){return "";}
        queue<TreeNode*>q;
        q.push(root);
        string ans = "";
        while(!q.empty()){
            TreeNode*curr = q.front();
            q.pop();
            if(curr == NULL){
                ans += "N,";
                continue;
            }
            ans += to_string(curr->val)+",";
            q.push(curr->left);
            q.push(curr->right);
        }
        if(!ans.empty()){
            ans.pop_back();
        }
        return ans;
    }
    string getNext(string &data, int &i) {
        string val = "";
        while(i < data.size() && data[i] != ',') {
            val += data[i];
            i++;
        }
        i++;
        return val;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.empty())return NULL;
        int i = 0;
        string val =  getNext(data,i);
        TreeNode* root = new TreeNode(stoi(val));

        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty()){
            TreeNode*curr = q.front();
            q.pop();

            if(i>=data.size())break;
            val = getNext(data,i);
            if(val!="N"){
                curr->left = new TreeNode(stoi(val));
                q.push(curr->left);
            }
            if(i>=data.size())break;
            val = getNext(data,i);
            if(val!="N"){
                curr->right = new TreeNode(stoi(val));
                q.push(curr->right);
            }
        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));