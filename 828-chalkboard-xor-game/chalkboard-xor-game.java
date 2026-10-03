class Solution {
    public boolean xorGame(int[] nums) {
        int xorAll = 0;
        int n = nums.length;
        
        for(int i = 0; i < n; i++) {
            xorAll = xorAll ^ nums[i];
        }
        
        if(xorAll == 0 || n % 2 == 0) {
            return true;
        }
        
        return false;
    }
}