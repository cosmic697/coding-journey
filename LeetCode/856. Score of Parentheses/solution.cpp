class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<int> stack;
        stack.push(0);
        for(char c : s) {
            if(c == '(') {
                stack.push(0);
            }
            else {
                int a = stack.top();
                stack.pop();
                int score;
                if(a == 0) {
                    score = 1;
                }
                else {
                    score = 2 * a;
                }
                stack.top() += score;
            }
        }
        return stack.top();
    }
};