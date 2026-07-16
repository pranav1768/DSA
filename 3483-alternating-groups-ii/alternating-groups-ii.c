int numberOfAlternatingGroups(int* colors, int colorsSize, int k) {
    int ans = 0;
    int len = 1;

    for (int i = 1; i < colorsSize + k - 1; i++) {
        if (colors[i % colorsSize] != colors[(i - 1) % colorsSize])
            len++;
        else
            len = 1;

        if (len >= k)
            ans++;
    }

    return ans;
}