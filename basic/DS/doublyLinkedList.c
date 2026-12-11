// doubly linked list implementation in C
#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    struct Node *prev;
    int data;
    struct Node *next;
} Node;
Node *Head = NULL; // head pointer for the doubly linked list
Node *Tail = NULL; // tail pointer for the doubly linked list

Node *CreateNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node)); // malloc() always returns void pointer so we need to typecast it to Node pointer
    if (newNode == NULL)
    {
        perror("\nError: Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void LinkToNode(Node *node)
{
    if (Head == NULL)
    {
        Head = node;
        Tail = node;
        return;
    }
    Tail->next = node;
    node->prev = Tail;
    Tail = node;
}

void DisplayNode()
{
    Node *temp = Head;
    if (temp == NULL)
    {
        printf("Doubly linked list is empty!\n");
        return;
    }
    while (temp != NULL)
    {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

int main(){
    printf("********************Linked List********************\n");
    int choice;
    int data;
    do
    {
        printf("\nEnter <1> to insert a node.\n<2> to display the linked list.\n<3> to delete the first node.\n<4> to delete the last node.\n<0> to exit: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 0:
            printf("Exiting...\n");
            exit(1);
            break;
        case 1:
            printf("\nEnter integer data to insert: ");
            scanf("%d", &data);
            if (data < 0){
                perror("\nError: Negative data is not allowed\n");
                break;
            }
            Node *newNode = CreateNode(data);
            printf("\nNode with data %d is created.\n", newNode->data);
            if (Head == NULL){
                Head = newNode;
                Tail = newNode;
            }
            else{
                LinkToNode(newNode);
            }
            break;
        case 2:
            DisplayNode();
            break;
        case 3:
            // DeleteNodeAsQueue();
            break;
        case 4:
            // Function to delete the last node
            break;
        default:
            perror("\nError: Invalid choice\n");
            break;
        }
    } while (choice != 0); 
    return 0;
}