#include <stdio.h>
#include <stdlib.h>

struct CQueueNode {
    int data;
    struct CQueueNode* next;
};

struct CQueueNode* rear = NULL;
void enqueue() {
    int value;
    printf("Enter value to enqueue: ");
    scanf("%d", &value);

    struct CQueueNode* newNode = (struct CQueueNode*)malloc(sizeof(struct CQueueNode));
    newNode->data = value;

    if (rear == NULL) {
        newNode->next = newNode;
        rear = newNode;
    } else {
        newNode->next = rear->next;
        rear->next = newNode;
        rear = newNode;
    }
    printf("%d enqueued into circular queue.\n", value);
}
void dequeue() {
    if (rear == NULL) {
        printf("Circular queue is empty.\n");
        return;
    }

    struct CQueueNode* temp = rear->next;

    if (rear == temp) { // Only one node
        printf("%d dequeued.\n", temp->data);
        free(temp);
        rear = NULL;
    } else {
        rear->next = temp->next;
        printf("%d dequeued.\n", temp->data);
        free(temp);
    }
}
void display() {
    if (rear == NULL) {
        printf("Circular queue is empty.\n");
        return;
    }

    struct CQueueNode* temp = rear->next;
    printf("Circular Queue: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != rear->next);
    printf("(back to start)\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Circular Queue Operations ---\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\nChoice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
