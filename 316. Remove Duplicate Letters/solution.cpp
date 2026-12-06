class Solution {
public:
    string removeDuplicateLetters(string s) {
        int last_occur[26];
        for(int i =0;i<s.size();i++){last_occur[s[i]-'a']=i;}
        bool used[26]={};
        stack<char> temp;
        for(int i =0;i<s.size();i++){
            char c = s[i];
            if(used[c-'a']){continue;}
            while(!temp.empty()&& temp.top()>c && last_occur[temp.top()-'a']>i){
                used[temp.top()-'a']=false;
                temp.pop();
            }
            temp.push(c);
            used[c - 'a']=true;
        }
        string ans;
        while(!temp.empty()){
            ans += temp.top();
            temp.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;    
    }
};