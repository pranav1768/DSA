class Solution {
public:
    int sum(int n) {
        int s = 0;
        while(n) {
            s += n % 10;
            n /= 10;
        }
        return s;
    }

    int maximumSum(vector<int>& nums) {
        int best[100] = {}, ans = -1;

        for(int x : nums) {
            int s = sum(x);
            if(best[s])
                ans = max(ans, best[s] + x);
            best[s] = max(best[s], x);
        }

        return ans;
    }
};