class Solution {
public:
    string decodeString(string s) {
        stack<int> n;
        stack<string> st;
        string curr = "";
        int num = 0;
        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            }
            else if (c == '[') {
                n.push(num);
                st.push(curr);
                num = 0;
                curr = "";
            }
            else if (c == ']') {
                int times = n.top();
                n.pop();
                string prev = st.top();
                st.pop();
                string temp = "";
                for (int i = 0; i < times; i++) {
                    temp += curr;
                }
                curr = prev + temp;
            }
            else {
                curr += c;
            }
        }
        return curr;
    }
};