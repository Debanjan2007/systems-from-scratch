// Singly linkde list
#include<stdio.h>
#include<stdlib.h>

// this type of structure is called Self-refferncing structure
typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node CreateNode(int data){
    Node *newNode = (Node *)malloc(sizeof(Node)); //malloc() always returns void pointer so we need to typecast it to Node pointer
    newNode->data = data;
    newNode->next = NULL;
    return *newNode;
}

Node *Head = NULL ; // head pointer for the linkedlist

int main(){
    
}