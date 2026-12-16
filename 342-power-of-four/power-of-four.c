#include <stdbool.h>

bool isPowerOfFour(int n) {
    // 1. Check n > 0
    // 2. Check only one bit is set (power of two)
    // 3. Check that single bit is at an even position (0x55555555 = 01010101... in binary)
    return (n > 0) && ((n & (n - 1)) == 0) && ((n & 0x55555555) != 0);
}
