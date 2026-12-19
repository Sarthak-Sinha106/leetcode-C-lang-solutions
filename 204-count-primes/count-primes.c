#include <stdbool.h>
#include <stdlib.h>

int countPrimes(int n) {
    if (n <= 2) return 0;

    // calloc initializes all elements to false (0)
    bool* isComposite = (bool*)calloc(n, sizeof(bool));
    int count = 0;

    for (int i = 2; i * i < n; i++) {
        if (!isComposite[i]) {
            for (int j = i * i; j < n; j += i) {
                isComposite[j] = true;
            }
        }
    }

    for (int i = 2; i < n; i++) {
        if (!isComposite[i]) count++;
    }

    free(isComposite);
    return count;
}
