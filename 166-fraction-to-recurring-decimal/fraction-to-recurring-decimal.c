#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    long long rem;
    int pos;
    int used;
} Entry;

char* fractionToDecimal(int numerator, int denominator) {
    if (numerator == 0) {
        char* zero = (char*)malloc(2);
        strcpy(zero, "0");
        return zero;
    }

    int cap = 1024;
    char* res = (char*)malloc(cap);
    int len = 0;

    if ((numerator < 0) ^ (denominator < 0)) {
        res[len++] = '-';
    }

    long long num = llabs((long long)numerator);
    long long den = llabs((long long)denominator);

    len += snprintf(res + len, cap - len, "%lld", num / den);
    long long rem = num % den;
    if (rem == 0) {
        res[len] = '\0';
        return res;
    }

    res[len++] = '.';

    int tableCap = 10007;
    Entry* table = (Entry*)calloc(tableCap, sizeof(Entry));

    while (rem != 0) {
        unsigned long long h = (unsigned long long)rem % tableCap;
        int foundPos = -1;

        while (table[h].used) {
            if (table[h].rem == rem) {
                foundPos = table[h].pos;
                break;
            }
            h = (h + 1) % tableCap;
        }

        if (foundPos != -1) {
            if (len + 3 >= cap) {
                cap *= 2;
                res = (char*)realloc(res, cap);
            }
            memmove(res + foundPos + 1, res + foundPos, len - foundPos);
            res[foundPos] = '(';
            res[len + 1] = ')';
            res[len + 2] = '\0';
            free(table);
            return res;
        }

        table[h].used = 1;
        table[h].rem = rem;
        table[h].pos = len;

        if (len + 4 >= cap) {
            cap *= 2;
            res = (char*)realloc(res, cap);
        }

        rem *= 10;
        res[len++] = (char)('0' + (rem / den));
        rem %= den;
    }

    res[len] = '\0';
    free(table);
    return res;
}
