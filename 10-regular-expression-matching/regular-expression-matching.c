#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isMatch(char* s, char* p) {
    int m = (int)strlen(s);
    int n = (int)strlen(p);

    // dp[i][j] == true iff s[0..i-1] matches p[0..j-1]
    bool* dp = (bool*)calloc((size_t)(m + 1) * (size_t)(n + 1), sizeof(bool));
    if (!dp) {
        return false;
    }

    #define DP(i, j) dp[(size_t)(i) * (size_t)(n + 1) + (size_t)(j)]

    DP(0, 0) = true;

    // Empty string s can match patterns like "a*", "a*b*", ".*".
    for (int j = 2; j <= n; j++) {
        if (p[j - 1] == '*') {
            DP(0, j) = DP(0, j - 2);
        }
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (p[j - 1] == '*') {
                // Zero occurrences of preceding element (p[j-2]).
                DP(i, j) = DP(i, j - 2);

                // One or more occurrences if p[j-2] matches s[i-1].
                if (p[j - 2] == '.' || p[j - 2] == s[i - 1]) {
                    DP(i, j) = DP(i, j) || DP(i - 1, j);
                }
            } else if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                DP(i, j) = DP(i - 1, j - 1);
            }
        }
    }

    bool ans = DP(m, n);
    #undef DP
    free(dp);
    return ans;
}
