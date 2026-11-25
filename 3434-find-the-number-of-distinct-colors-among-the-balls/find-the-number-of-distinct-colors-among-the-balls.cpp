class Solution {
public:
    vector<int> queryResults(int limit, vector<vector<int>>& queries) {
        unordered_map<int, int> ballColor;
        unordered_map<int, int> colorCount;
        vector<int> ans;
        int distinct = 0;

        for(int i = 0; i < queries.size(); i++) {
            int ball = queries[i][0];
            int color = queries[i][1];

            if(ballColor.count(ball)) {
                int old = ballColor[ball];
                colorCount[old]--;
                if(colorCount[old] == 0) {
                    distinct--;
                }
            }

            ballColor[ball] = color;
            colorCount[color]++;
            if(colorCount[color] == 1) {
                distinct++;
            }

            ans.push_back(distinct);
        }

        return ans;
    }
};