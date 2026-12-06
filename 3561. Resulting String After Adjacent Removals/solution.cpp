class Solution {
public:
    string resultingString(string s) {
        int w = 0;

        for(int i = 0; i < s.size(); i++) {
            char c = s[i];

            if(w > 0 && (abs(s[w-1] - c) == 1||abs(s[w-1] - c) == 25)) {
                w--;
            }
            else {
                s[w] = c;
                w++;
            }
        }

        return s.substr(0, w);
    }
};