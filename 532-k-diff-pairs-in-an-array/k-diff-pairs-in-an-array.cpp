class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int count = 0;
        
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }
        
        for(auto it = mp.begin(); it != mp.end(); it++) {
            int num = it->first;
            
            if(k == 0) {
                if(it->second > 1) {
                    count++;
                }
            } else {
                if(mp.find(num + k) != mp.end()) {
                    count++;
                }
            }
        }
        
        return count;
    }
};