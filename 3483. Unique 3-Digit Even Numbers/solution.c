int totalNumbers(int* digits, int digitsSize) {
    int freq[10] = {0};
    int ans = 0;

    for (int i = 0; i < digitsSize; i++)
        freq[digits[i]]++;

    for (int l = 0; l <= 8; l += 2) {
        if (freq[l] == 0)
            continue;

        freq[l]--;

        for (int s = 1; s <= 9; s++) {
            if (freq[s] == 0)
                continue;

            freq[s]--;

            for (int m = 0; m <= 9; m++) {
                if (freq[m] > 0)
                    ans++;
            }

            freq[s]++;
        }

        freq[l]++;
    }

    return ans;
}