#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* addStrings(char* num1, char* num2) {
    int i = (int)strlen(num1) - 1;
    int j = (int)strlen(num2) - 1;
    int maxLen = (i > j ? i : j) + 1;

    // +1 for potential carry digit, +1 for '\0'
    char* res = (char*)malloc((maxLen + 2) * sizeof(char));
    if (!res) return NULL;

    int k = maxLen + 1;
    res[k--] = '\0';

    int carry = 0;
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += num1[i--] - '0';
        if (j >= 0) sum += num2[j--] - '0';

        res[k--] = (char)((sum % 10) + '0');
        carry = sum / 10;
    }

    // If there was no overflow carry into index 0, shift left so res[0] is the start
    if (k == 0) {
        memmove(res, res + 1, maxLen + 1);
    }

    return res;
}
