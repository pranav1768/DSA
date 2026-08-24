class Solution {
    String ans = "";
    int cnt = 0;

    public String getHappyString(int n, int k) {
        dfs("", n, k);
        return ans;
    }

    void dfs(String s, int n, int k) {
        if (s.length() == n) {
            if (++cnt == k) ans = s;
            return;
        }

        for (char c = 'a'; c <= 'c'; c++) {
            if (s.length() > 0 && s.charAt(s.length()-1) == c) continue;
            dfs(s + c, n, k);
            if (cnt == k) return;
        }
    }
}