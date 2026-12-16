int climbStairs(int n) {
    // Base cases for 1 or 2 steps
    if (n <= 2) {
        return n;
    }

    int prev2 = 1; // Ways to reach step 1
    int prev1 = 2; // Ways to reach step 2
    int current = 0;

    // Calculate ways from step 3 up to n
    for (int i = 3; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }

    return current;
}
