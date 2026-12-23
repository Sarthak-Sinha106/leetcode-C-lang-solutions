#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const char* BELOW_20[] = {
    "", "One", "Two", "Three", "Four", "Five", "Six", "Seven",
    "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen",
    "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"
};

static const char* TENS[] = {
    "", "", "Twenty", "Thirty", "Forty", "Fifty",
    "Sixty", "Seventy", "Eighty", "Ninety"
};

static void appendWord(char* buf, int* pos, const char* word) {
    if (!word || word[0] == '\0') return;
    if (*pos > 0) {
        buf[(*pos)++] = ' ';
    }
    int len = (int)strlen(word);
    memcpy(buf + *pos, word, len);
    *pos += len;
    buf[*pos] = '\0';
}

static void chunkToWords(int n, char* buf, int* pos) {
    if (n == 0) return;

    if (n >= 100) {
        appendWord(buf, pos, BELOW_20[n / 100]);
        appendWord(buf, pos, "Hundred");
        n %= 100;
    }
    if (n >= 20) {
        appendWord(buf, pos, TENS[n / 10]);
        n %= 10;
    }
    if (n > 0) {
        appendWord(buf, pos, BELOW_20[n]);
    }
}

char* numberToWords(int num) {
    // Max possible output for 2,147,483,647 is under 150 characters
    char* res = (char*)malloc(256 * sizeof(char));
    if (!res) return NULL;
    res[0] = '\0';

    if (num == 0) {
        strcpy(res, "Zero");
        return res;
    }

    int pos = 0;
    const int scales[] = {1000000000, 1000000, 1000, 1};
    const char* labels[] = {"Billion", "Million", "Thousand", ""};

    for (int i = 0; i < 4; i++) {
        if (num >= scales[i]) {
            chunkToWords(num / scales[i], res, &pos);
            appendWord(res, &pos, labels[i]);
            num %= scales[i];
        }
    }

    return res;
}
