#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int calculate(char* s) {
    int len = strlen(s);
    // Stack to store previous results and signs before '('
    long* stack = (long*)malloc(sizeof(long) * (len + 1));
    int top = -1;

    long result = 0;
    long number = 0;
    int sign = 1; // 1 means '+', -1 means '-'

    for (int i = 0; i < len; i++) {
        char c = s[i];

        if (isdigit(c)) {
            number = number * 10 + (c - '0');
        } 
        else if (c == '+') {
            result += sign * number;
            number = 0;
            sign = 1;
        } 
        else if (c == '-') {
            result += sign * number;
            number = 0;
            sign = -1;
        } 
        else if (c == '(') {
            // Save current result and sign onto the stack
            stack[++top] = result;
            stack[++top] = sign;
            // Reset for the expression inside parentheses
            result = 0;
            sign = 1;
        } 
        else if (c == ')') {
            // Complete the expression inside parentheses
            result += sign * number;
            number = 0;

            // Pop sign and previous result
            int prevSign = (int)stack[top--];
            long prevResult = stack[top--];

            result = prevResult + (prevSign * result);
        }
    }

    // Add any remaining number at the end of the string
    result += sign * number;

    free(stack);
    return (int)result;
}
