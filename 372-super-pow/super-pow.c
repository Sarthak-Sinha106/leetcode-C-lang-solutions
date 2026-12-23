#include <stdio.h>

#define MOD 1337

// Computes (base^exp) % 1337 using binary exponentiation
static int modPow(int base, int exp) {
    base %= MOD;
    int result = 1;
    while (exp > 0) {
        if (exp & 1) {
            result = (result * base) % MOD;
        }
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return result;
}

int superPow(int a, int* b, int bSize) {
    int ans = 1;
    a %= MOD;

    for (int i = 0; i < bSize; i++) {
        ans = (modPow(ans, 10) * modPow(a, b[i])) % MOD;
    }

    return ans;
}
