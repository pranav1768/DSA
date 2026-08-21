class FindElements {
    HashSet<Integer> set = new HashSet<>();

    public FindElements(TreeNode root) {
        dfs(root, 0);
    }

    void dfs(TreeNode node, int v) {
        if (node == null) return;
        node.val = v;
        set.add(v);
        dfs(node.left, 2 * v + 1);
        dfs(node.right, 2 * v + 2);
    }

    public boolean find(int target) {
        return set.contains(target);
    }
}