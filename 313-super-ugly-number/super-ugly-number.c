#include <stdlib.h>
#include <limits.h>

int nthSuperUglyNumber(int n, int* primes, int primesSize) {
    long* dp = (long*)malloc(sizeof(long) * n);
    int* idx = (int*)calloc(primesSize, sizeof(int)); // Pointers into dp, all start at 0
    
    dp[0] = 1; // The 1st super ugly number is always 1

    for (int i = 1; i < n; i++) {
        long nextVal = LONG_MAX;

        // Find the smallest next candidate across all primes
        for (int j = 0; j < primesSize; j++) {
            long candidate = dp[idx[j]] * primes[j];
            if (candidate < nextVal) {
                nextVal = candidate;
            }
        }

        dp[i] = nextVal;

        // Advance every pointer that produced nextVal (avoids duplicates)
        for (int j = 0; j < primesSize; j++) {
            if (dp[idx[j]] * primes[j] == nextVal) {
                idx[j]++;
            }
        }
    }

    int ans = (int)dp[n - 1];
    free(dp);
    free(idx);
    return ans;
}
