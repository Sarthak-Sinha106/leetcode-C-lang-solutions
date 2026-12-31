#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int n = strlen(s);
    char* res = (char*)malloc((n + 1) * sizeof(char));
    
    // Edge case: 1 row or fewer characters than rows means no zigzag occurs
    if (numRows <= 1 || numRows >= n) {
        strcpy(res, s);
        return res;
    }

    int idx = 0;
    int cycleLen = 2 * numRows - 2;

    for (int row = 0; row < numRows; row++) {
        for (int i = row; i < n; i += cycleLen) {
            // Vertical column character
            res[idx++] = s[i];

            // Diagonal character (only exists for middle rows)
            int diagIdx = i + cycleLen - 2 * row;
            if (row != 0 && row != numRows - 1 && diagIdx < n) {
                res[idx++] = s[diagIdx];
            }
        }
    }

    res[idx] = '\0';
    return res;
}
