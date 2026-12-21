#include <stdlib.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int numSquares(int n) {
    int* dp = (int*)malloc((n + 1) * sizeof(int));
    
    // Base case: 0 requires 0 squares
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        // Worst case: sum of 'i' ones (1 + 1 + ... + 1)
        dp[i] = i;

        // Try every perfect square less than or equal to i
        for (int j = 1; j * j <= i; j++) {
            dp[i] = min(dp[i], 1 + dp[i - j * j]);
        }
    }

    int result = dp[n];
    free(dp);
    return result;
}
