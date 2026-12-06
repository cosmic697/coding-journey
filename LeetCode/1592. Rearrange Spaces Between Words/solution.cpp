class Solution {
public:
    string reorderSpaces(string text) {
        int totalSpaces = 0;
        vector<string> words;
        int i = 0;
        while (i < text.length()) {

            if (text[i] == ' ') {
                totalSpaces++;
                i++;
            }
            else {
                string word = "";
                while (i < text.length() && text[i] != ' ') {
                    word += text[i];
                    i++;
                }
                words.push_back(word);
            }
        }
        int totalWords = words.size();
        if (totalWords == 1) {
            return words[0] + string(totalSpaces, ' ');
        }
        int spacesPerGap = totalSpaces / (totalWords - 1);
        int extraSpaces = totalSpaces % (totalWords - 1);
        string result = "";
        for (int i = 0; i < totalWords; i++) {
            result += words[i];
            if (i < totalWords - 1) {
                result += string(spacesPerGap, ' ');
            }
        }
        result += string(extraSpaces, ' ');
        return result;
    }
};