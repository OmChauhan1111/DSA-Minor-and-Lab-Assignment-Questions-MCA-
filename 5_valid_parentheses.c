#include <stdio.h>
#include <string.h>

#define MAX 100

// Function to check if parentheses are balanced
int isValid(char str[]) {
    char stack[MAX];
    int top = -1;
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        char ch = str[i];

        // Push opening brackets onto the stack
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } 
        // For closing brackets, check matching pair
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (top == -1) {
                return 0; // Stack is empty, no matching open bracket
            }

            char open = stack[top--];
            if ((ch == ')' && open != '(') ||
                (ch == '}' && open != '{') ||
                (ch == ']' && open != '[')) {
                return 0; // Mismatched bracket type
            }
        }
    }

    // If stack is empty, all brackets were properly matched
    return (top == -1);
}

int main() {
    char s1[] = "()[]{}";
    char s2[] = "(]";
    char s3[] = "([{}])";

    printf("String: \"%s\" -> %s\n", s1, isValid(s1) ? "Valid" : "Invalid");
    printf("String: \"%s\" -> %s\n", s2, isValid(s2) ? "Valid" : "Invalid");
    printf("String: \"%s\" -> %s\n", s3, isValid(s3) ? "Valid" : "Invalid");

    return 0;
}
