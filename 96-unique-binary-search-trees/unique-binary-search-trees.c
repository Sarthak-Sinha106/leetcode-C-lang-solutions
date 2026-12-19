int numTrees(int n) {
    int dp[20] = {0}; // LeetCode constraint: 1 <= n <= 19
    dp[0] = 1;        // Empty tree
    dp[1] = 1;        // Single node tree

    for (int nodes = 2; nodes <= n; nodes++) {
        for (int root = 1; root <= nodes; root++) {
            int left = root - 1;
            int right = nodes - root;
            dp[nodes] += dp[left] * dp[right];
        }
    }

    return dp[n];
}
