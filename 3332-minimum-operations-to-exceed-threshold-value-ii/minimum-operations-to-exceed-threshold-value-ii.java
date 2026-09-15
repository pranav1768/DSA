class Solution {
    public int minOperations(int[] nums, int k) {
        PriorityQueue<Long> pq = new PriorityQueue<>();

        for(int x : nums)
            pq.add((long)x);

        int ans = 0;

        while(pq.peek() < k) {
            long x = pq.poll();
            long y = pq.poll();

            pq.add(x * 2 + y);
            ans++;
        }

        return ans;
    }
}