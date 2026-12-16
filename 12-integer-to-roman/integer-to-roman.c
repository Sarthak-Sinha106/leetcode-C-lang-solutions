#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* intToRoman(int num) {
    // 1. Store all 13 values and symbols from largest to smallest
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char* symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    // 2. Allocate memory for the result string (max length for 3888 is 15 chars + '\0')
    char* result = (char*)malloc(20 * sizeof(char));
    result[0] = '\0'; // Initialize as an empty string

    // 3. Greedily subtract the largest possible values
    for (int i = 0; i < 13; i++) {
        while (num >= values[i]) {
            strcat(result, symbols[i]);
            num -= values[i];
        }
    }

    return result;
}