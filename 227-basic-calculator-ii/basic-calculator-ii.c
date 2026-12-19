#include <ctype.h>

int calculate(char* s) {
    long result = 0, lastNum = 0, num = 0;
    char op = '+';

    for (int i = 0; ; i++) {
        char c = s[i];
        if (isdigit(c)) {
            num = num * 10 + (c - '0');
        }
        // Trigger calculation on operator or end of string ('\0')
        if ((!isdigit(c) && c != ' ') || c == '\0') {
            if (op == '+') { result += lastNum; lastNum = num; }
            else if (op == '-') { result += lastNum; lastNum = -num; }
            else if (op == '*') { lastNum *= num; }
            else if (op == '/') { lastNum /= num; }
            
            if (c == '\0') break;
            op = c;
            num = 0;
        }
    }
    return (int)(result + lastNum);
}
