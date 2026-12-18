#include <stdlib.h>

char* getPermutation(int n, int k) {
    int fact[10];
    int nums[10];
    fact[0] = 1;

    for (int i = 1; i <= n; i++) {
        fact[i] = fact[i - 1] * i;
        nums[i - 1] = i;
    }

    char* ans = malloc(n + 1);
    ans[n] = '\0';
    k--; // Convert to 0-indexed

    int available = n;
    for (int i = 0; i < n; i++) {
        int blockSize = fact[available - 1];
        int idx = k / blockSize;

        ans[i] = nums[idx] + '0';

        // Remove used digit by shifting remaining elements left
        for (int j = idx; j < available - 1; j++) {
            nums[j] = nums[j + 1];
        }
        available--;
        k %= blockSize;
    }

    return ans;
}
