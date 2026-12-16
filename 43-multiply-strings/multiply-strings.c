#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* multiply(char* num1, char* num2) {
    // 1. Handle the zero edge case immediately
    if (num1[0] == '0' || num2[0] == '0') {
        char* zero = (char*)malloc(2 * sizeof(char));
        strcpy(zero, "0");
        return zero;
    }

    int len1 = strlen(num1);
    int len2 = strlen(num2);
    int totalLen = len1 + len2;

    // 2. Allocate an integer array initialized to 0 to hold intermediate sums
    int* pos = (int*)calloc(totalLen, sizeof(int));

    // 3. Multiply each digit from right to left
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int p1 = i + j;       // Carry position
            int p2 = i + j + 1;   // Current digit position

            int sum = mul + pos[p2];
            pos[p2] = sum % 10;
            pos[p1] += sum / 10;
        }
    }

    // 4. Convert the integer array into a result string
    char* result = (char*)malloc((totalLen + 1) * sizeof(char));
    int k = 0;
    int start = 0;

    // Skip the leading zero if the product has (len1 + len2 - 1) digits
    if (pos[0] == 0) {
        start = 1;
    }

    for (int i = start; i < totalLen; i++) {
        result[k++] = pos[i] + '0';
    }
    result[k] = '\0';

    free(pos);
    return result;
}
