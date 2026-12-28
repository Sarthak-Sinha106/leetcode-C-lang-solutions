#include <stdlib.h>

int cmp(const void* a, const void* b) {
    int val1 = *(const int*)a;
    int val2 = *(const int*)b;
    return (val1 > val2) - (val1 < val2);
}

int* largestDivisibleSubset(int* nums, int numsSize, int* returnSize) {
    if (numsSize == 0) {
        *returnSize = 0;
        return NULL;
    }

    qsort(nums, numsSize, sizeof(int), cmp);

    int* dp = (int*)malloc(numsSize * sizeof(int));
    int* prev = (int*)malloc(numsSize * sizeof(int));

    int maxLen = 1;
    int maxIdx = 0;

    for (int i = 0; i < numsSize; i++) {
        dp[i] = 1;
        prev[i] = -1;
        for (int j = 0; j < i; j++) {
            if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
                prev[i] = j;
            }
        }
        if (dp[i] > maxLen) {
            maxLen = dp[i];
            maxIdx = i;
        }
    }

    int* result = (int*)malloc(maxLen * sizeof(int));
    *returnSize = maxLen;

    int curr = maxIdx;
    for (int k = maxLen - 1; k >= 0; k--) {
        result[k] = nums[curr];
        curr = prev[curr];
    }

    free(dp);
    free(prev);

    return result;
}
