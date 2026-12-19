#include <stdlib.h>
#include <string.h>

int* helper(char* s, int start, int end, int* size) {
    int* res = (int*)malloc(sizeof(int) * 5000);
    int count = 0;

    for (int i = start; i <= end; i++) {
        if (s[i] == '+' || s[i] == '-' || s[i] == '*') {
            int lSize = 0, rSize = 0;
            int* left = helper(s, start, i - 1, &lSize);
            int* right = helper(s, i + 1, end, &rSize);

            for (int l = 0; l < lSize; l++) {
                for (int r = 0; r < rSize; r++) {
                    if (s[i] == '+') res[count++] = left[l] + right[r];
                    else if (s[i] == '-') res[count++] = left[l] - right[r];
                    else res[count++] = left[l] * right[r];
                }
            }
            free(left);
            free(right);
        }
    }

    // If no operators were found, convert the substring to a number
    if (count == 0) {
        int num = 0;
        for (int i = start; i <= end; i++) {
            num = num * 10 + (s[i] - '0');
        }
        res[count++] = num;
    }

    *size = count;
    return res;
}

int* diffWaysToCompute(char* expression, int* returnSize) {
    return helper(expression, 0, strlen(expression) - 1, returnSize);
}
