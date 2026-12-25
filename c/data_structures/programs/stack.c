#include <stdio.h>
#define MAX 5

// ---------- STACK ----------
int stack[MAX], top = -1;

void push(int val) {
    if (top == MAX - 1)
        printf("Stack Overflow!\n");
    else {
        stack[++top] = val;
        printf("%d pushed to stack.\n", val);
    }
}

void pop() {
    if (top == -1)
        printf("Stack Underflow!\n");
    else
        printf("%d popped from stack.\n", stack[top--]);
}

void displayStack() {
    if (top == -1)
        printf("Stack is empty.\n");
    else {
        printf("Stack elements: ");
        for (int i = 0; i <= top; i++)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

// ---------- QUEUE ----------
int queue[MAX], front = -1, rear = -1;

void enqueue(int val) {
    if (rear == MAX - 1)
        printf("Queue Overflow!\n");
    else {
        if (front == -1) front = 0;
        queue[++rear] = val;
        printf("%d enqueued to queue.\n", val);
    }
}

void dequeue() {
    if (front == -1 || front > rear)
        printf("Queue Underflow!\n");
    else
        printf("%d dequeued from queue.\n", queue[front++]);
}

void displayQueue() {
    if (front == -1 || front > rear)
        printf("Queue is empty.\n");
    else {
        printf("Queue elements: ");
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

// ---------- CIRCULAR QUEUE ----------
int cqueue[MAX], cfront = -1, crear = -1;

void cenqueue(int val) {
    if ((cfront == 0 && crear == MAX - 1) || (crear == (cfront - 1) % (MAX - 1)))
        printf("Circular Queue Overflow!\n");
    else {
        if (cfront == -1) cfront = 0;
        crear = (crear + 1) % MAX;
        cqueue[crear] = val;
        printf("%d enqueued to circular queue.\n", val);
    }
}

void cdequeue() {
    if (cfront == -1)
        printf("Circular Queue Underflow!\n");
    else {
        printf("%d dequeued from circular queue.\n", cqueue[cfront]);
        if (cfront == crear)
            cfront = crear = -1;
        else
            cfront = (cfront + 1) % MAX;
    }
}

void displayCQueue() {
    if (cfront == -1)
        printf("Circular Queue is empty.\n");
    else {
        printf("Circular Queue elements: ");
        int i = cfront;
        while (1) {
            printf("%d ", cqueue[i]);
            if (i == crear) break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

// ---------- MAIN ----------
int main() {
    int choice, val;

    while (1) {
        printf("\n--- Menu ---\n");
        printf("1. Push (Stack)\n2. Pop (Stack)\n3. Display Stack\n");
        printf("4. Enqueue (Queue)\n5. Dequeue (Queue)\n6. Display Queue\n");
        printf("7. Enqueue (Circular Queue)\n8. Dequeue (Circular Queue)\n9. Display Circular Queue\n");
        printf("10. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &val); push(val); break;
            case 2: pop(); break;
            case 3: displayStack(); break;
            case 4: printf("Enter value: "); scanf("%d", &val); enqueue(val); break;
            case 5: dequeue(); break;
            case 6: displayQueue(); break;
            case 7: printf("Enter value: "); scanf("%d", &val); cenqueue(val); break;
            case 8: cdequeue(); break;
            case 9: displayCQueue(); break;
            case 10: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}