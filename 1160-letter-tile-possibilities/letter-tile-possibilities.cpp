class Solution {
public:
    int fun(vector<int>& a) {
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

    int numTilePossibilities(string tiles) {
        vector<int> a(26, 0);

        for(char c : tiles)
            a[c - 'A']++;

        return fun(a);
    }
};