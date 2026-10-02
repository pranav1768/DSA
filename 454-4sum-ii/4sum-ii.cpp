class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int, int> mp;
        int count = 0;
        int n = nums1.size();
        
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                mp[nums1[i] + nums2[j]]++;
            }
        }
        
        for(int k = 0; k < n; k++) {
            for(int l = 0; l < n; l++) {
                int target = -(nums3[k] + nums4[l]);
                if(mp.find(target) != mp.end()) {
                    count += mp[target];
                }
            }
        }
        
        return count;
    }
};