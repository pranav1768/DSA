int minimumRecolors(char* blocks, int k) {
    int white = 0;

    for (int i = 0; i < k; i++) {
        if (blocks[i] == 'W')
            white++;
    }

    int ans = white;

    for (int i = k; blocks[i] != '\0'; i++) {
        if (blocks[i] == 'W')
            white++;
        if (blocks[i - k] == 'W')
            white--;

        if (white < ans)
            ans = white;
    }

    return ans;
}