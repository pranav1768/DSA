class Solution {
    int[] a;
    boolean[] used;

    boolean backtrack(int i, int n) {
        if (i == a.length) return true;
        if (a[i] != 0) return backtrack(i + 1, n);

        for (int x = n; x >= 1; x--) {
            if (used[x]) continue;

            if (x == 1) {
                a[i] = 1;
                used[x] = true;
                if (backtrack(i + 1, n)) return true;
                a[i] = 0;
                used[x] = false;
            } 
            else if (i + x < a.length && a[i + x] == 0) {
                a[i] = a[i + x] = x;
                used[x] = true;
                if (backtrack(i + 1, n)) return true;
                a[i] = a[i + x] = 0;
                used[x] = false;
            }
        }
        return false;
    }

    public int[] constructDistancedSequence(int n) {
        a = new int[2 * n - 1];
        used = new boolean[n + 1];
        backtrack(0, n);
        return a;
    }
}