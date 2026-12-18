2) Given a string containing just the characters '(' and '), return the length of the longest valid (well-formed) parentheses substring.
#include <stdio.h>
#include <string.h>

int main() {
    char s[30005];
    int stack[30005];
    int top = -1, max = 0;

    scanf("%s", s);

    stack[++top] = -1;

    for (int i = 0; i < strlen(s); i++) {

        if (s[i] == '(') {
            stack[++top] = i;
        }
        else {
            top--;

            if (top == -1) {
                stack[++top] = i;
            }
            else {
                int len = i - stack[top];

                if (len > max) {
                    max = len;
                }
            }
        }
    }

    printf("%d", max);

    return 0;
}


output :
(() 
2

)()())
4
