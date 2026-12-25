#include <stdio.h>
#include <ctype.h>   // for isdigit()
#include <stdlib.h>  // for atoi()

#define SIZE 100

int stack[SIZE];
int top = -1;

void push(int value) {
    if(top == SIZE - 1) {
        printf("Stack overflow!\n");
        return;
    }
    stack[++top] = value;
}

int pop() {
    if(top == -1) {
        printf("Stack underflow!\n");
        return -1;
    }
    return stack[top--];
}

int evaluatePostfix(char* exp) {
    int i = 0;
    while(exp[i] != '\0') {
        // If character is a digit, push it to stack
        if(isdigit(exp[i])) {
            push(exp[i] - '0');  // convert char to int
        }
        else {
            // Operator: pop two operands
            int val2 = pop();
            int val1 = pop();
            switch(exp[i]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
        i++;
    }
    return pop();
}

int main() {
    char exp[SIZE];
    printf("Enter a postfix expression (single-digit operands): ");
    scanf("%s", exp);

    int result = evaluatePostfix(exp);
    printf("Result of postfix expression = %d\n", result);

    return 0;
}
