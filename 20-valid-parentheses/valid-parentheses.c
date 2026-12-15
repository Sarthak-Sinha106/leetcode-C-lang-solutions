#include <stdbool.h>

bool isValid(char* s) {
    // Since max string length is 10,000, a fixed array is enough.
    // This acts as our "pile" of waiting open brackets.
    char stack[10000];
    int top = -1; // -1 means the pile is completely empty

    // Loop through every character in the string until we hit the end ('\0')
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];

        // 1. If it is an OPEN bracket, push it onto the top of our pile
        if (c == '(' || c == '[' || c == '{') {
            top++;            // Move pointer up to the next empty spot
            stack[top] = c;   // Place the bracket there
        } 
        // 2. Otherwise, it must be a CLOSE bracket
        else {
            // If the pile is empty, there is no open bracket to match with
            if (top == -1) {
                return false;
            }

            // Look at the bracket currently at the very top of the pile
            char lastOpen = stack[top];

            // Check if the current close bracket matches the last open bracket
            if ((c == ')' && lastOpen == '(') ||
                (c == ']' && lastOpen == '[') ||
                (c == '}' && lastOpen == '{')) {
                top--; // They match! Remove the open bracket from the pile
            } else {
                return false; // Mismatch! (e.g., '(' closed by ']')
            }
        }
    }

    // If top is back to -1, every open bracket found its match.
    // If top is >= 0, some open brackets were never closed.
    return top == -1;
}
