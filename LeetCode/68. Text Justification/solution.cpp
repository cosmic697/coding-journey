class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int n = words.size();
        vector<int> wordlen(n, 0);

        for (int i = 0; i < n; i++) {
            wordlen[i] = words[i].size();
        }

        vector<string> ans;

        int i = 0;

        while (i < n) {
            int j = i;
            int sumOfWordLengths = 0;

            while (j < n) {
                int numberOfWords = j - i + 1;
                int minimumSpaces = numberOfWords - 1;

                if (sumOfWordLengths + wordlen[j] + minimumSpaces > maxWidth) {
                    break;
                }

                sumOfWordLengths += wordlen[j];
                j++;
            }

            int numberOfWords = j - i;
            int totalSpaces = maxWidth - sumOfWordLengths;
            string line;

            if (j == n || numberOfWords == 1) {
                for (int m = i; m < j; m++) {
                    if (m > i) {
                        line += " ";
                    }
                    line += words[m];
                }

                line += string(maxWidth - line.size(), ' ');
            }
            else {
                int gaps = numberOfWords - 1;
                int spacesEach = totalSpaces / gaps;
                int extraSpaces = totalSpaces % gaps;

                for (int k = i; k < j; k++) {
                    line += words[k];

                    if (k < j - 1) {
                        int spaces = spacesEach;

                        if (extraSpaces > 0) {
                            spaces++;
                            extraSpaces--;
                        }

                        line += string(spaces, ' ');
                    }
                }
            }

            ans.push_back(line);
            i = j;
        }

        return ans;
    }
};