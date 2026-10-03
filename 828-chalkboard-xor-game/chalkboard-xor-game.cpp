class Solution {
public:
    bool xorGame(vector<int>& nums) {
        int xorAll = 0;
        int n = nums.size();
        
        for(int i = 0; i < n; i++) {
            xorAll = xorAll ^ nums[i];
        }
        
        if(xorAll == 0 || n % 2 == 0) {
            return true;
        }
        
        return false;
    }
};