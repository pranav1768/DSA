class Solution {
    public int tupleSameProduct(int[] nums) {
        HashMap<Integer, Integer> mp = new HashMap<>();
        int n = nums.length;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                int prod = nums[i] * nums[j];
                int count = mp.getOrDefault(prod, 0);
                ans += count * 8;
                mp.put(prod, count + 1);
            }
        }

        return ans;
    }
}