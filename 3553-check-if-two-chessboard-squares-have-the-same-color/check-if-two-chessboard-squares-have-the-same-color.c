#include <stdbool.h>

bool checkTwoChessboards(char* coordinate1, char* coordinate2) {
    // Compare the parity (odd/even) of the sum of ASCII values for both coordinates
    int parity1 = (coordinate1[0] + coordinate1[1]) % 2;
    int parity2 = (coordinate2[0] + coordinate2[1]) % 2;
    
    return parity1 == parity2;
}
