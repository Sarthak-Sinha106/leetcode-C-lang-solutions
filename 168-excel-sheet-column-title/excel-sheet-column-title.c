#include <stdlib.h>

char* convertToTitle(int columnNumber) {
    // 2^31 - 1 in base-26 is at most 7 characters long + '\0'
    char* result = (char*)malloc(8 * sizeof(char));
    int index = 0;

    // 1. Extract characters from right to left
    while (columnNumber > 0) {
        columnNumber--; // Shift from 1-based (1..26) to 0-based (0..25)
        result[index++] = 'A' + (columnNumber % 26);
        columnNumber /= 26;
    }
    result[index] = '\0';

    // 2. Reverse the string in-place
    int left = 0;
    int right = index - 1;
    while (left < right) {
        char temp = result[left];
        result[left] = result[right];
        result[right] = temp;
        left++;
        right--;
    }

    return result;
}
