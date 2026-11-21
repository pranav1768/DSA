class Solution {
public:
    int rectangleArea(vector<vector<int>>& rectangles) {
        long long MOD = 1000000007;
        int n = rectangles.size();
        vector<int> xs;

        for(int i = 0; i < n; i++) {
            xs.push_back(rectangles[i][0]);
            xs.push_back(rectangles[i][2]);
        }

        sort(xs.begin(), xs.end());
        xs.erase(unique(xs.begin(), xs.end()), xs.end());

        long long total = 0;

        for(int i = 0; i + 1 < xs.size(); i++) {
            long long left = xs[i];
            long long right = xs[i + 1];

            vector<pair<int, int>> ys;
            for(int j = 0; j < n; j++) {
                if(rectangles[j][0] <= left && rectangles[j][2] >= right) {
                    ys.push_back({rectangles[j][1], rectangles[j][3]});
                }
            }

            sort(ys.begin(), ys.end());

            long long covered = 0;
            long long curStart = -1;
            long long curEnd = -1;

            for(int k = 0; k < ys.size(); k++) {
                if(ys[k].first > curEnd) {
                    covered += curEnd - curStart;
                    curStart = ys[k].first;
                    curEnd = ys[k].second;
                } else {
                    curEnd = max(curEnd, (long long)ys[k].second);
                }
            }
            covered += curEnd - curStart;

            total = (total + (right - left) * covered) % MOD;
        }

        return total;
    }
};