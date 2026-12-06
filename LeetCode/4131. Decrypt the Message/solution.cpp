class Solution {
public:
    string decryptMessage(string s) {
        string temp = s;
        string ans = "";
        stringstream ss(temp);
        string token;

        while(ss>>token){
            int pos =  token.find('#');
            string word = token.substr(0,pos);
            int key = stoi(token.substr(pos+1));
            key%=26;
            for(char &c:word){
                c = 'a' + (c-'a'-key+26)%26;
            }
            if(!ans.empty())ans+=" ";
            ans+=word;
        }
        return ans;
    }
};