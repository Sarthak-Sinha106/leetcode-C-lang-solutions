#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char** items;
    int size;
    int cap;
} ResultList;

static void addResult(ResultList* list, const char* expr, int len) {
    if (list->size == list->cap) {
        list->cap = list->cap ? list->cap * 2 : 16;
        list->items = (char**)realloc(list->items, list->cap * sizeof(char*));
    }
    char* copy = (char*)malloc((len + 1) * sizeof(char));
    memcpy(copy, expr, len);
    copy[len] = '\0';
    list->items[list->size++] = copy;
}

static void backtrack(
    const char* num,
    int n,
    int target,
    int idx,
    long eval,
    long prev,
    char* path,
    int pathLen,
    ResultList* res
) {
    if (idx == n) {
        if (eval == target) {
            addResult(res, path, pathLen);
        }
        return;
    }

    long curr = 0;
    for (int i = idx; i < n; i++) {
        // Disallow multi-digit numbers with leading zeros
        if (i > idx && num[idx] == '0') break;

        curr = curr * 10 + (num[i] - '0');
        int numLen = i - idx + 1;

        if (idx == 0) {
            // First operand: no operator precedes it
            memcpy(path + pathLen, num + idx, numLen);
            backtrack(num, n, target, i + 1, curr, curr, path, pathLen + numLen, res);
        } else {
            // '+'
            path[pathLen] = '+';
            memcpy(path + pathLen + 1, num + idx, numLen);
            backtrack(num, n, target, i + 1, eval + curr, curr, path, pathLen + 1 + numLen, res);

            // '-'
            path[pathLen] = '-';
            memcpy(path + pathLen + 1, num + idx, numLen);
            backtrack(num, n, target, i + 1, eval - curr, -curr, path, pathLen + 1 + numLen, res);

            // '*'
            path[pathLen] = '*';
            memcpy(path + pathLen + 1, num + idx, numLen);
            backtrack(num, n, target, i + 1, eval - prev + prev * curr, prev * curr, path, pathLen + 1 + numLen, res);
        }
    }
}

char** addOperators(char* num, int target, int* returnSize) {
    ResultList res = {NULL, 0, 0};
    int n = (int)strlen(num);
    if (n == 0) {
        *returnSize = 0;
        return NULL;
    }

    // Max expression length is 2*n - 1 (every digit separated by an operator)
    char* path = (char*)malloc((2 * n + 1) * sizeof(char));
    backtrack(num, n, target, 0, 0, 0, path, 0, &res);
    free(path);

    *returnSize = res.size;
    return res.items;
}

