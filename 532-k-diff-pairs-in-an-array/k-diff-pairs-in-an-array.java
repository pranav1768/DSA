class Solution {
    public int findPairs(int[] nums, int k) {
        HashMap<Integer, Integer> mp = new HashMap<>();
        int count = 0;
        
        for(int i = 0; i < nums.length; i++) {
            mp.put(nums[i], mp.getOrDefault(nums[i], 0) + 1);
        }
        
        for(int num : mp.keySet()) {
            if(k == 0) {
                if(mp.get(num) > 1) {
                    count++;
                }
            } else {
                if(mp.containsKey(num + k)) {
                    count++;
                }
            }
        }
        
        return count;
    }
}