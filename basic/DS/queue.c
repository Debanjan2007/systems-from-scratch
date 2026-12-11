// A queue data structure implementation in C with array datastructure
// Queue data structure follows FIFO (First In First Out) principle. The first element added to the queue will be the first one to be removed.
#include <stdio.h>
const int SIZE = 10;
int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int num){
    if(rear == SIZE - 1){
        printf("Queue is full!\n");
        return;
    }
    if(front == -1){
        front = 0;
    }
    rear++;
    queue[rear] = num;
}

void dequeue(){
    if(front == -1){
        printf("Queue is empty!\n");
        return;
    }
    printf("Dequeued element: %d\n", queue[front]);
    front++;
}

int main(){
    printf("********************Queue********************\n");
    int choice;
    do{
        printf("\nEnter <1> to enqueue an element.\n<2> to dequeue an element.\n<0> to exit: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                int num;
                printf("Enter the number to enqueue: ");
                scanf("%d",&num);
                enqueue(num);
                break;
            case 2:
                dequeue();
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }while(choice != 0);
    return 0;
}