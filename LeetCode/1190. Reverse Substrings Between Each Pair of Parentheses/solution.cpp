class Solution {
public:

    string reverseParentheses(string s) {
        string ans;
        stack<string>st;

        for(auto &x: s){
            if(x=='('){
                st.push(ans);
                ans = "";
            }
            else if(x==')'){
                reverse(ans.begin(),ans.end());
                ans = st.top()+ans;
                st.pop();
            }
            else ans+=x;
        }

        return ans;
    }
};