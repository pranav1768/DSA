typedef long long ll;

int isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

ll atLeastK(char* word, int k) {
    int n = strlen(word);
    int freq[5] = {0};
    int distinct = 0;
    int consonants = 0;
    int left = 0;
    ll ans = 0;

    for (int right = 0; right < n; right++) {
        char c = word[right];

        if (isVowel(c)) {
            int idx;
            if (c == 'a') idx = 0;
            else if (c == 'e') idx = 1;
            else if (c == 'i') idx = 2;
            else if (c == 'o') idx = 3;
            else idx = 4;

            if (freq[idx]++ == 0)
                distinct++;
        } else {
            consonants++;
        }

        while (distinct == 5 && consonants >= k) {
            ans += n - right;

            char ch = word[left++];
            if (isVowel(ch)) {
                int idx;
                if (ch == 'a') idx = 0;
                else if (ch == 'e') idx = 1;
                else if (ch == 'i') idx = 2;
                else if (ch == 'o') idx = 3;
                else idx = 4;

                if (--freq[idx] == 0)
                    distinct--;
            } else {
                consonants--;
            }
        }
    }

    return ans;
}

long long countOfSubstrings(char* word, int k) {
    return atLeastK(word, k) - atLeastK(word, k + 1);
}