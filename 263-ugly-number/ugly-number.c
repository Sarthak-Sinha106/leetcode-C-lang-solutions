#include <stdbool.h>

bool isUgly(int n) {
    // Ugly numbers must be strictly positive
    if (n <= 0) {
        return false;
    }

    // Divide out all factors of 2, 3, and 5
    int factors[] = {2, 3, 5};
    for (int i = 0; i < 3; i++) {
        while (n % factors[i] == 0) {
            n /= factors[i];
        }
    }

    // If only 2, 3, and 5 were prime factors, n reduces to 1
    return n == 1;
}
