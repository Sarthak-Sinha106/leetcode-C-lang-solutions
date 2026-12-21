#include <stdlib.h>

int* grayCode(int n, int* returnSize) {
    // Total numbers in the sequence is 2^n
    int total = 1 << n;
    *returnSize = total;
    
    int* result = (int*)malloc(total * sizeof(int));
    
    for (int i = 0; i < total; i++) {
        // XOR each number with itself shifted right by 1 bit
        result[i] = i ^ (i >> 1);
    }
    
    return result;
}
