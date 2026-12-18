#include <stdlib.h>
#include <stdint.h>

char* toHex(int num) {
    if (num == 0) {
        char* res = malloc(2);
        res[0] = '0';
        res[1] = '\0';
        return res;
    }

    const char hex[] = "0123456789abcdef";
    uint32_t n = (uint32_t)num;
    char buf[9];
    int i = 8;
    buf[i] = '\0';

    while (n > 0) {
        buf[--i] = hex[n & 0xf];
        n >>= 4;
    }

    int len = 8 - i;
    char* res = malloc(len + 1);
    for (int j = 0; j <= len; j++) {
        res[j] = buf[i + j];
    }
    return res;
}

