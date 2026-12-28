#include <limits.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int getMoneyAmount(int n) {
    // dp[i][j] stores the minimum money needed to guarantee a win in range [i, j]
    int dp[202][202] = {0};

    // Iterate over subrange lengths from 2 up to n
    for (int len = 2; len <= n; len++) {
        for (int start = 1; start <= n - len + 1; start++) {
            int end = start + len - 1;
            int minCost = INT_MAX;

            // Try every possible guess k as the pivot inside [start, end]
            // Optimization: the optimal pivot never needs to be in the left half
            for (int k = start + (len - 1) / 2; k <= end; k++) {
                int leftCost = (k > start) ? dp[start][k - 1] : 0;
                int rightCost = (k < end) ? dp[k + 1][end] : 0;
                
                // Worst-case cost if we guess k wrong
                int worstCase = k + MAX(leftCost, rightCost);
                minCost = MIN(minCost, worstCase);
            }

            dp[start][end] = minCost;
        }
    }

    return dp[1][n];
}
