#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 50

struct Patient {
    char name[50];
    int age;
};

struct Patient queue[SIZE];
int front = -1, rear = -1;

// Check if queue is full
int isFull() {
    return rear == SIZE - 1;
}

// Check if queue is empty
int isEmpty() {
    return front == -1 || front > rear;
}

// Add new patient
void addPatient(char name[], int age) {
    if(isFull()) {
        printf("Queue is full! Cannot add more patients.\n");
        return;
    }
    if(front == -1) front = 0;
    rear++;
    strcpy(queue[rear].name, name);
    queue[rear].age = age;
    printf("Patient %s (Age %d) added to the queue.\n", name, age);
}

// View next patient
void viewNextPatient() {
    if(isEmpty()) {
        printf("No patients in the queue.\n");
        return;
    }
    printf("Next patient: %s (Age %d)\n", queue[front].name, queue[front].age);
}

// Serve (remove) patient
void servePatient() {
    if(isEmpty()) {
        printf("No patients to serve.\n");
        return;
    }
    printf("Serving patient: %s (Age %d)\n", queue[front].name, queue[front].age);
    front++;
    if(front > rear) {
        front = rear = -1; // reset queue
    }
}

// Display all waiting patients
void displayPatients() {
    if(isEmpty()) {
        printf("No patients waiting.\n");
        return;
    }
    printf("List of waiting patients:\n");
    for(int i = front; i <= rear; i++) {
        printf("%d. %s (Age %d)\n", i - front + 1, queue[i].name, queue[i].age);
    }
}

int main() {
    int choice, age;
    char name[50];

    while(1) {
        printf("\n--- Clinic Appointment System ---\n");
        printf("1. Add Patient\n2. View Next Patient\n3. Serve Patient\n4. Display All Patients\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter patient name: ");
                scanf("%s", name);
                printf("Enter patient age: ");
                scanf("%d", &age);
                addPatient(name, age);
                break;
            case 2:
                viewNextPatient();
                break;
            case 3:
                servePatient();
                break;
            case 4:
                displayPatients();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
