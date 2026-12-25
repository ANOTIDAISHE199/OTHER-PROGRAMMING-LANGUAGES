#include <stdio.h>
#define MAX 5

int cqueue[MAX], front=-1, rear=-1;

void enqueue(){
    int val;

    if((front==0 && rear==MAX-1) || (rear+1==front))
        printf("Circular Queue Overflow\n");
    else{
        printf("Enter value: ");
        scanf("%d",&val);

        if(front == -1)
            front = rear = 0;
        else if(rear == MAX-1)
            rear = 0;
        else
            rear++;

        cqueue[rear] = val;
    }
}

void dequeue(){
    if(front == -1)
        printf("Circular Queue Underflow\n");
    else{
        printf("Deleted element: %d\n", cqueue[front]);

        if(front == rear)
            front = rear = -1;
        else if(front == MAX-1)
            front = 0;
        else
            front++;
    }
}

void display(){
    if(front == -1)
        printf("Circular Queue is empty\n");
    else{
        int i = front;
        while(1){
            printf("%d ", cqueue[i]);
            if(i == rear) break;
            i = (i+1) % MAX;
        }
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
