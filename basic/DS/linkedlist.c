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
Node *Tail = NULL; // Tail pointer for the linkedlist that will help in deleting the last node in the linkedlist or evern search with the two pointer approach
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
    Node *temp = Head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = node;
    Tail = node;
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
    }while(temp != NULL);
}

// delete node function in queue mecanism
void DeleteNodeAsQueue(){
    if(Head == NULL){
        printf("Linked list is empty!\n");
        return;
    }
    Node *temp = Head;
    Head = Head->next;
    free(temp);
    printf("Node deleted from the linked list.\n");
    return;
}

// delete node function in stack mecanism

int main()
{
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
            }
            else{
                LinkToNode(newNode);
            }
            break;
        case 2:
            DisplayNode();
            break;
        case 3:
            DeleteNodeAsQueue();
            break;
        case 4:
            // Function to delete the last node
            break;
        default:
            perror("\nError: Invalid choice\n");
            break;
        }
    } while (choice != 0);
}