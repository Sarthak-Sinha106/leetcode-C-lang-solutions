#include <stdlib.h>

// Helper to find the minimum of two integers
int min(int a, int b) {
    return (a < b) ? a : b;
}

int nthUglyNumber(int n) {
    int* dp = (int*)malloc(n * sizeof(int));
    dp[0] = 1; // The 1st ugly number is always 1

    int p2 = 0, p3 = 0, p5 = 0;

    for (int i = 1; i < n; i++) {
        int next2 = dp[p2] * 2;
        int next3 = dp[p3] * 3;
        int next5 = dp[p5] * 5;

        // Pick the smallest next ugly number
        int nextUgly = min(next2, min(next3, next5));
        dp[i] = nextUgly;

        // Advance any pointer(s) that matched the chosen number to avoid duplicates
        if (nextUgly == next2) p2++;
        if (nextUgly == next3) p3++;
        if (nextUgly == next5) p5++;
    }

    int result = dp[n - 1];
    free(dp);
    return result;
}

