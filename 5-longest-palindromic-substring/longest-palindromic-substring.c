#include <stdlib.h>
#include <string.h>

// Helper function to expand around a center and return the palindrome's length
int expandAroundCenter(char* s, int n, int left, int right) {
    while (left >= 0 && right < n && s[left] == s[right]) {
        left--;
        right++;
    }
    // Loop ends when s[left] != s[right], so the valid length is (right - left - 1)
    return right - left - 1;
}

char* longestPalindrome(char* s) {
    int n = strlen(s);
    if (n == 0) {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int start = 0;
    int maxLen = 1;

    for (int i = 0; i < n; i++) {
        // Case 1: Odd-length palindrome (single character center)
        int len1 = expandAroundCenter(s, n, i, i);
        // Case 2: Even-length palindrome (center between two characters)
        int len2 = expandAroundCenter(s, n, i, i + 1);

        int len = (len1 > len2) ? len1 : len2;

        if (len > maxLen) {
            maxLen = len;
            // Calculate the starting index from center 'i' and total length 'len'
            start = i - (len - 1) / 2;
        }
    }

    // Allocate memory for the result substring + null terminator
    char* res = (char*)malloc((maxLen + 1) * sizeof(char));
    strncpy(res, s + start, maxLen);
    res[maxLen] = '\0';

    return res;
}
