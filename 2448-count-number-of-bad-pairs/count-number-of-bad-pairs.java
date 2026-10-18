class Solution {
    public long countBadPairs(int[] nums) {
        int n = nums.length;
        HashMap<Integer, Long> mp = new HashMap<>();
        long totalPairs = (long)n * (n - 1) / 2;
        long goodPairs = 0;
        
        for(int i = 0; i < n; i++) {
            int diff = nums[i] - i;
            mp.put(diff, mp.getOrDefault(diff, 0L) + 1);
        }
        
        for(long freq : mp.values()) {
            goodPairs += freq * (freq - 1) / 2;
        }
        
        return totalPairs - goodPairs;
    }
}