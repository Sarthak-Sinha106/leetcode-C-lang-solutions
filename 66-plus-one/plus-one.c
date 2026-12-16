/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdlib.h>

int* plusOne(int* digits, int digitsSize, int* returnSize) {
    // 1. Traverse from the least significant digit to the most significant
    for (int i = digitsSize - 1; i >= 0; i--) {
        if (digits[i] < 9) {
            digits[i]++;
            *returnSize = digitsSize;
            return digits;
        }
        // Digit was 9, so it wraps around to 0 and carries over
        digits[i] = 0;
    }

    // 2. If all digits were 9 (e.g., 999 -> 1000), allocate an extra slot
    int* result = (int*)calloc(digitsSize + 1, sizeof(int));
    result[0] = 1;
    *returnSize = digitsSize + 1;
    
    return result;
}
