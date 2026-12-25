#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};

struct Node* last = NULL; 
void insert() {
    int value;
    printf("Enter value to insert: ");
    scanf("%d", &value);

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    if (last == NULL) { 
        newNode->next = newNode;
        last = newNode;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
    printf("Node inserted successfully.\n");
}
void delete() {
    if (last == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }

    struct Node* temp = last->next;

    if (last == temp) { 
        printf("Deleted element: %d\n", temp->data);
        free(temp);
        last = NULL;
    } else {
        last->next = temp->next;
        printf("Deleted element: %d\n", temp->data);
        free(temp);
    }
}
void display() {
    if (last == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = last->next;
    printf("Circular Linked List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != last->next);

    printf("(back to start)\n");
}
int main() {
    int choice;

    while (1) {
        printf("\n--- Circular Linked List Operations ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}
