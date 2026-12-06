class Solution {
public:
    string countOfAtoms(string formula) {
        stack<map<string,int>>st;
        st.push({});
        int i =0;
        int n = formula.size();
        while(i<n){
            if(formula[i]=='('){
                st.push({});
                i++;
            }
            else if(formula[i]==')'){
                i++;
                int num = 0;
                while(i<n&&isdigit(formula[i])){
                    num = num*10+(formula[i]-'0');
                    i++;
                }
                if(num==0)num=1;
                map<string,int>temp = st.top();
                st.pop();
                for(auto it:temp){
                    st.top()[it.first]+=it.second*num;
                }
            }
            else{
                string element = "";
                element += formula[i++];
                while (i < n && islower(formula[i])) {
                    element += formula[i++];
                }
                int num = 0;
                while (i < n && isdigit(formula[i])) {
                    num = num * 10 + (formula[i] - '0');
                    i++;
                }
                if (num == 0) num = 1;
                st.top()[element] += num;
            }
        }
        string ans = "";
        for (auto it : st.top()) {
            ans += it.first;
            if(it.second>1){
                ans+=to_string(it.second);
            }
        }
        return ans;
    }
};