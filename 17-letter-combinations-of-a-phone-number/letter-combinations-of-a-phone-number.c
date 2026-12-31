#include <stdlib.h>
#include <string.h>

const char* KEYPAD[] = {
    "",     // 0
    "",     // 1
    "abc",  // 2
    "def",  // 3
    "ghi",  // 4
    "jkl",  // 5
    "mno",  // 6
    "pqrs", // 7
    "tuv",  // 8
    "wxyz"  // 9
};

void backtrack(const char* digits, int index, char* current, char** result, int* count) {
    // Base case: built a complete combination
    if (digits[index] == '\0') {
        current[index] = '\0';
        result[*count] = (char*)malloc((index + 1) * sizeof(char));
        strcpy(result[*count], current);
        (*count)++;
        return;
    }

    const char* letters = KEYPAD[digits[index] - '0'];
    for (int i = 0; letters[i] != '\0'; i++) {
        current[index] = letters[i];
        backtrack(digits, index + 1, current, result, count);
    }
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** letterCombinations(char* digits, int* returnSize) {
    int len = strlen(digits);
    if (len == 0) {
        *returnSize = 0;
        return NULL;
    }

    // Calculate exact total combinations upfront
    int total = 1;
    for (int i = 0; i < len; i++) {
        total *= strlen(KEYPAD[digits[i] - '0']);
    }

    char** result = (char**)malloc(total * sizeof(char*));
    char* current = (char*)malloc((len + 1) * sizeof(char));
    int count = 0;

    backtrack(digits, 0, current, result, &count);

    free(current);
    *returnSize = count;
    return result;
}
