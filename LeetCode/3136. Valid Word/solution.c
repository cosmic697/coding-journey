bool isValid(char* word) {
    int n = strlen(word);
    if (n < 3) return false;

    bool hasVowel = false;
    bool hasConsonant = false;

    for (int i = 0; i < n; i++) {
        unsigned char c = (unsigned char)word[i];

        if (!isdigit(c) && !isalpha(c)) {
            return false;           // rejects '$' etc.
        }

        if (isalpha(c)) {
            char lc = tolower(c);
            if (lc == 'a' || lc == 'e' || lc == 'i' || lc == 'o' || lc == 'u')
                hasVowel = true;
            else
                hasConsonant = true;
        }
    }

    return hasVowel && hasConsonant;
}