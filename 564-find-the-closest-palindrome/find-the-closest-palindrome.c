#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

// Helper to build a palindrome by mirroring the first half (prefix)
long long makePalindrome(long long prefix, int isOdd) {
    long long res = prefix;
    if (isOdd) {
        prefix /= 10; // Skip the middle digit when mirroring
    }
    while (prefix > 0) {
        res = res * 10 + (prefix % 10);
        prefix /= 10;
    }
    return res;
}

char* nearestPalindromic(char* n) {
    int len = strlen(n);
    long long num = atoll(n);
    
    // Extract the first half of the number
    int halfLen = (len + 1) / 2;
    char prefixStr[20] = {0};
    strncpy(prefixStr, n, halfLen);
    long long prefix = atoll(prefixStr);
    
    // Generate the 5 possible candidates
    long long candidates[5];
    candidates[0] = (long long)pow(10, len - 1) - 1; // e.g., 99 for len 3
    candidates[1] = (long long)pow(10, len) + 1;     // e.g., 1001 for len 3
    candidates[2] = makePalindrome(prefix - 1, len % 2 != 0);
    candidates[3] = makePalindrome(prefix,     len % 2 != 0);
    candidates[4] = makePalindrome(prefix + 1, len % 2 != 0);
    
    long long best = -1;
    long long minDiff = LLONG_MAX;
    
    for (int i = 0; i < 5; i++) {
        long long cand = candidates[i];
        if (cand == num) continue; // Cannot return the number itself
        
        long long diff = llabs(cand - num);
        
        // Update if strictly closer, or if tied and smaller
        if (diff < minDiff || (diff == minDiff && cand < best)) {
            minDiff = diff;
            best = cand;
        }
    }
    
    // Convert the winning number back to a dynamically allocated string
    char* result = (char*)malloc(22 * sizeof(char));
    sprintf(result, "%lld", best);
    return result;
}
