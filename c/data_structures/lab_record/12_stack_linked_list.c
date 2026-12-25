#include <stdio.h>
#include <stdlib.h>

struct StackNode {
    int data;
    struct StackNode* next;
};

struct StackNode* top = NULL;

void push() {
    int value;
    printf("Enter value to push: ");
    scanf("%d", &value);

    struct StackNode* newNode = (struct StackNode*)malloc(sizeof(struct StackNode));
    newNode->data = value;
    newNode->next = top;
    top = newNode;

    printf("%d pushed onto stack.\n", value);
}

void pop() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    struct StackNode* temp = top;
    top = top->next;
    printf("%d popped from stack.\n", temp->data);
    free(temp);
}

void display() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    struct StackNode* temp = top;
    printf("Stack (top -> bottom): ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Stack Operations ---\n1.Push\n2.Pop\n3.Display\n4.Exit\nChoice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
