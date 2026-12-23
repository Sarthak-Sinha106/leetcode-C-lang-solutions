#include <stdlib.h>
#include <string.h>

int evalRPN(char** tokens, int tokensSize) {
    int* stack = (int*)malloc(sizeof(int) * tokensSize);
    int top = -1;

    for (int i = 0; i < tokensSize; i++) {
        char* t = tokens[i];

        if (strcmp(t, "+") == 0 || strcmp(t, "-") == 0 ||
            strcmp(t, "*") == 0 || strcmp(t, "/") == 0) {
            int b = stack[top--];
            int a = stack[top--];
            int res = 0;

            if (t[0] == '+') res = a + b;
            else if (t[0] == '-') res = a - b;
            else if (t[0] == '*') res = a * b;
            else res = a / b; // C truncates toward zero

            stack[++top] = res;
        } else {
            stack[++top] = atoi(t);
        }
    }

    int ans = stack[top];
    free(stack);
    return ans;
}
