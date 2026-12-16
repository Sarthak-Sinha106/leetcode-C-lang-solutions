#include <stdbool.h>

// Helper function to calculate the sum of the squares of digits
int getNext(int n) {
    int totalSum = 0;
    while (n > 0) {
        int digit = n % 10;
        totalSum += digit * digit;
        n /= 10;
    }
    return totalSum;
}

bool isHappy(int n) {
    int slow = n;
    int fast = getNext(n);

    // Loop until fast reaches 1 (happy) or slow catches up to fast (cycle)
    while (fast != 1 && slow != fast) {
        slow = getNext(slow);               // Moves 1 step at a time
        fast = getNext(getNext(fast));      // Moves 2 steps at a time
    }

    return fast == 1;
}
