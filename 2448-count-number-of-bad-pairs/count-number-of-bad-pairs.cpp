class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, long long> mp;
        long long totalPairs = (long long)n * (n - 1) / 2;
        long long goodPairs = 0;
        
        for(int i = 0; i < n; i++) {
            mp[nums[i] - i]++;
        }
        
        for(auto it = mp.begin(); it != mp.end(); it++) {
            long long freq = it->second;
            goodPairs += freq * (freq - 1) / 2;
        }
        
        return totalPairs - goodPairs;
    }
};