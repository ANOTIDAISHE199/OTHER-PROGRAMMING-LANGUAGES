#include <stdio.h>
#define MAX 5

int queue[MAX], front=-1, rear=-1;

void enqueue(){
    int val;
    if(rear == MAX-1)
        printf("Queue Overflow\n");
    else{
        if(front == -1) front = 0;
        printf("Enter value: ");
        scanf("%d",&val);
        queue[++rear] = val;
    }
}

void dequeue(){
    if(front == -1 || front > rear)
        printf("Queue Underflow\n");
    else
        printf("Deleted element: %d\n", queue[front++]);
}

void display(){
    if(front == -1 || front > rear)
        printf("Queue is empty\n");
    else{
        for(int i=front;i<=rear;i++)
            printf("%d ",queue[i]);
        printf("\n");
    }
}

int main(){
    int choice;

    do{
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
        }
    }while(choice!=4);

    return 0;
}
