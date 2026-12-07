#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isValid(char* s) {
    int len = (int)strlen(s);
    char stack[len + 1];
    int top = -1;

    for (int i = 0; i < len; i++) {
        char ch = s[i];
        if (ch == '(' || ch == '[' || ch == '{') {
            stack[++top] = ch;
        } else {
            if (top < 0) {
                return false;
            }
            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == ']' && open != '[') ||
                (ch == '}' && open != '{')) {
                return false;
            }
        }
    }
    return top == -1;
}

int main(void) {
    // Typical case
    printf("Test 1 (valid): %s\n", isValid("()[]{}") ? "true" : "false");

    // Edge case: mismatched / unclosed bracket
    printf("Test 2 (mismatch): %s\n", isValid("(]") ? "true" : "false");
    printf("Test 3 (unclosed): %s\n", isValid("(") ? "true" : "false");

    return 0;
}