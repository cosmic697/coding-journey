
class Solution {
public:
    string getHint(string secret, string guess) {
        int freq[10] = {0};
        int b = 0, c = 0;
        for (int i = 0; i < secret.length(); i++) {
            if (guess[i] == secret[i]) {
                b++;
            }
            else {
                freq[secret[i] - '0']++;
            }
        }
        for (int i = 0; i < guess.length(); i++) {
            if (guess[i] != secret[i] && freq[guess[i] - '0'] > 0) {
                c++;
                freq[guess[i] - '0']--;
            }
        }

        return to_string(b) + "A" + to_string(c) + "B";
    }
};
