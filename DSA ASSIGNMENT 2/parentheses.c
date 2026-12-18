1) Given a string s containing just the characters '(', '), '. ' '[' and 'J', determine if the input string is valid.
An input string is valid if:
Open brackets must be closed by the same type of brackets.
Open brackets must be closed in the correct order.
Every close bracket has a corresponding open bracket of the same type.

Solution Code:
#include <stdio.h>
#include <string.h>

int main() {
    char s[10005];
    char stack[10005];
    int top = -1;

    scanf("%s", s);

    for (int i = 0; i < strlen(s); i++) {

        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
            stack[++top] = s[i];
        }
        else {
            if (top == -1) {
                printf("false");
                return 0;
            }

            if ((s[i] == ')' && stack[top] == '(') ||
                (s[i] == '}' && stack[top] == '{') ||
                (s[i] == ']' && stack[top] == '[')) {
                top--;
            }
            else {
                printf("false");
                return 0;
            }
        }
    }

    if (top == -1)
        printf("true");
    else
        printf("false");

    return 0;
}


output :
Enter brackets: ()
true
Enter brackets: ()[]{}
true
