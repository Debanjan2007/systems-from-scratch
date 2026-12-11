// Singly linkde list
#include <stdio.h>
#include <stdlib.h>

// this type of structure is called Self-refferncing structure
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *Head = NULL; // head pointer for the linkedlist
Node *CreateNode(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node)); // malloc() always returns void pointer so we need to typecast it to Node pointer
    if (newNode == NULL)
    {
        perror("Error: Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void LinkToNode(Node *node)
{
    Node *temp = Head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = node;
}

void DisplayNode(){
    Node *temp = Head;
    int data = 0;
    if(temp == NULL){
        printf("Linked list is empty!\n");
        return;
    }
    do{
        data = temp->data;
        printf("%d\n",data);
        if(temp->next == NULL){
            printf("list ends here!");
        }
        temp = temp->next;
    }while(temp->next != NULL);
}


int main()
{
    printf("********************Linked List********************\n");
    int choice;
    int data;
    do
    {
        printf("Enter <1> to insert a node.\n<2> to display the linked list.\n<0> to exit: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 0:
            printf("Exiting...\n");
            break;
        case 1:
            printf("Enter integer data to insert: ");
            scanf("%d", &data);
            if (data < 0){
                perror("Error: Negative data is not allowed\n");
                break;
            }
            Node *newNode = CreateNode(data);
            if (Head == NULL){
                Head = newNode;
            }
            else{
                LinkToNode(newNode);
            }
            break;
        case 2:
            DisplayNode();
            break;
        default:
            perror("Error: Invalid choice\n");
            break;
        }
    } while (choice != 0);
}