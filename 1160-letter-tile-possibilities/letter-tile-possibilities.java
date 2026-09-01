class Solution {
    int fun(int[] a) {
        int ans = 0;

        for(int i = 0; i < 26; i++) {
            if(a[i] == 0) continue;

            a[i]--;
            ans++;
            ans += fun(a);
            a[i]++;
        }

        return ans;
    }

    public int numTilePossibilities(String tiles) {
        int[] a = new int[26];

        for(int i = 0; i < tiles.length(); i++)
            a[tiles.charAt(i) - 'A']++;

        return fun(a);
    }
}