#include <stdio.h>
#include <ctype.h>  // for isalnum()
#include <string.h>
#include <stdlib.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Function to push element
void push(char c) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = c;
    }
}

// Function to pop element
char pop() {
    if (top == -1) {
        return -1; // error
    } else {
        return stack[top--];
    }
}

// Function to return precedence of operators
int precedence(char c) {
    if (c == '^')
        return 3;
    else if (c == '*' || c == '/' || c == '%')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return 0;
}

// Main function to convert infix to postfix
void infixToPostfix(char infix[]) {
    char postfix[MAX];
    int i = 0, k = 0;
    char ch, x;

    while ((ch = infix[i++]) != '\0') {
        if (isalnum(ch)) {
            // Operand → add to postfix
            postfix[k++] = ch;
        } 
        else if (ch == '(') {
            push(ch);
        } 
        else if (ch == ')') {
            while ((x = pop()) != '(') {
                postfix[k++] = x;
            }
        } 
        else { 
            // Operator
            while (precedence(stack[top]) >= precedence(ch)) {
                postfix[k++] = pop();
            }
            push(ch);
        }
    }

    // Pop remaining stack elements
    while (top != -1) {
        postfix[k++] = pop();
    }

    postfix[k] = '\0'; // Null terminate

    printf("\nPostfix Expression: %s\n", postfix);
}

// Driver code
int main() {
    char infix[MAX];
    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix);

    return 0;
}